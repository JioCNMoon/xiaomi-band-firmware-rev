// FUN_0c239188 @ 0xc239188  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c239188(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  piVar2 = (int *)(*pcRam200c9ae0)(0x158,1);
  if (piVar2 == (int *)0x0) {
    iVar3 = 0x1b;
  }
  else {
    func_0x0c4c8980(piVar2,0,0x158);
    *piVar2 = param_5;
    piVar2[0x25] = -1;
    piVar2[1] = *(int *)(param_4 + 4);
    if (param_5 == 3) {
      piVar2[2] = 1;
      piVar2[3] = 6;
    }
    else if (param_5 == 6) {
      piVar2[2] = 1;
    }
    else {
      piVar2[2] = 2;
      piVar2[3] = 0x11;
    }
    uVar4 = *(uint *)(param_4 + 0x10);
    if (0x7f < uVar4) {
      uVar4 = 0x80;
    }
    piVar2[4] = uVar4;
    func_0x0c4c8db0(piVar2 + 5,*(undefined4 *)(param_4 + 0x18));
    FUN_0c234f54(piVar2 + 0x26,0x10000,1);
    iVar3 = FUN_0c2397f0(auStack_24,0x200c99f0,piVar2);
    if (iVar3 == 0) {
      *param_1 = auStack_24[0];
      return 0;
    }
  }
  puVar1 = _FUN_0c239264;
  *param_1 = 0;
  (*(code *)*puVar1)(auStack_24[0]);
  auStack_24[0] = 0;
  (*(code *)*puVar1)(piVar2);
  return iVar3;
}


