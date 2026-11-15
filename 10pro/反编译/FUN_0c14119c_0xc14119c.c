// FUN_0c14119c @ 0xc14119c  (FUN_0c3a2658)

void FUN_0c14119c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  
  if (*(char *)((int)param_1 + 0x36) != '\0') {
    psVar3 = (short *)0x0;
    func_0x0c124180(0x2cb2b414,0x2ad);
    iVar5 = iRam0000003b + *(byte *)(iRam0000003b + 5) + 0xc;
    piVar1 = piRam200f5600;
    if (extraout_r1 != (undefined4 *)0x0) {
      piVar1 = (int *)*extraout_r1;
    }
    for (; (piVar1 != (int *)0x0 &&
           ((((*(short *)(piVar1 + 0xc) == 0 || (psVar3[1] != *(short *)(piVar1 + 0xc))) ||
             ((piVar1[10] != 0 && (piVar1[10] != *(int *)(iVar5 + 0x10))))) ||
            (((int)((uint)*(byte *)(piVar1 + 0xd) << 0x1f) < 0 &&
             (((*(short *)((int)piVar1 + 0x32) != 0 && (*psVar3 != *(short *)((int)piVar1 + 0x32)))
              || ((piVar1[0xb] != 0 && (piVar1[0xb] != *(int *)(iVar5 + 0xc)))))))))));
        piVar1 = (int *)*piVar1) {
    }
    return;
  }
  func_0x0c12693c(0x200c89c4);
  piVar4 = (int *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  *(undefined2 *)(param_1 + 0xc) = 0;
  piVar1 = piVar4;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = piVar4;
    piVar1 = piRam200f5600;
  }
  piRam200f5600 = piVar1;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = (int)puVar2;
    puVar2 = puRam200f5604;
  }
  puRam200f5604 = puVar2;
  *param_1 = 0;
  param_1[1] = 0;
  func_0x0c136318(param_1[0xe]);
  func_0x0c4c8980(param_1,0,0x4c);
  iVar5 = (int)puRam200f5608;
  param_1[1] = puRam200f560c;
  if (iVar5 != 0) {
    *puRam200f560c = param_1;
    puRam200f560c = param_1;
    func_0x0c12697c(0x200c89c4);
    return;
  }
  puRam200f5608 = param_1;
  puRam200f560c = param_1;
  func_0x0c12697c(0x200c89c4);
  return;
}


