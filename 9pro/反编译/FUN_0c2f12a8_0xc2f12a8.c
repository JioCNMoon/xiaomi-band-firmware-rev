// FUN_0c2f12a8 @ 0xc2f12a8  (thumb)

int FUN_0c2f12a8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) != 0) goto LAB_0c2f12be;
    uVar1 = 0x49;
    while( true ) {
      uVar4 = FUN_0c064b8a(0x2c6ede80,uVar1,0);
LAB_0c2f12be:
      iVar2 = *(int *)((ulonglong)uVar4 >> 0x20);
      if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) break;
      uVar1 = 0x57;
    }
    if ((int)uVar4 == *(int *)(iVar2 + 0x24)) {
      uVar3 = (uint)(param_3 << 0x1e) >> 0x1f;
      if (param_3 << 0x13 < 0) {
        uVar3 = uVar3 | 0x18;
      }
      FUN_0c2fa58c(param_2 + 4,1,uVar3);
    }
  }
  return param_3;
}


