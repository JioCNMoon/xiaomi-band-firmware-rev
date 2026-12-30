// FUN_0c141220 @ 0xc141220  (thumb)

void FUN_0c141220(int param_1,undefined4 *param_2,short *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc;
  piVar1 = piRam200f5600;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)*param_2;
  }
  for (; (piVar1 != (int *)0x0 &&
         ((((*(short *)(piVar1 + 0xc) == 0 || (param_3[1] != *(short *)(piVar1 + 0xc))) ||
           ((piVar1[10] != 0 && (piVar1[10] != *(int *)(iVar2 + 0x10))))) ||
          (((int)((uint)*(byte *)(piVar1 + 0xd) << 0x1f) < 0 &&
           (((*(short *)((int)piVar1 + 0x32) != 0 && (*param_3 != *(short *)((int)piVar1 + 0x32)))
            || ((piVar1[0xb] != 0 && (piVar1[0xb] != *(int *)(iVar2 + 0xc)))))))))));
      piVar1 = (int *)*piVar1) {
  }
  return;
}


