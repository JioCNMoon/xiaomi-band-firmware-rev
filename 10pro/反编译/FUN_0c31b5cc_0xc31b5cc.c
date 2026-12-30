// FUN_0c31b5cc @ 0xc31b5cc  (thumb)

int FUN_0c31b5cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_118 [256];
  
  FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,param_1,param_2);
  iVar1 = FUN_0c110a98(auStack_118,0x426,0x1b6);
  if (iVar1 < 0) {
LAB_0c31b634:
    piVar3 = (int *)FUN_0c1245bc();
    return -*piVar3;
  }
  uVar4 = 0;
  if (param_4 != 0) {
    do {
      iVar2 = FUN_0c112640(iVar1,param_3,param_4);
      if (iVar2 < 0) {
        if (iVar2 != -4) {
          FUN_0c0f9e48(iVar1);
          goto LAB_0c31b634;
        }
      }
      else {
        uVar4 = uVar4 + iVar2;
      }
    } while (uVar4 < param_4);
  }
  FUN_0c0f9e48(iVar1);
  return 0;
}


