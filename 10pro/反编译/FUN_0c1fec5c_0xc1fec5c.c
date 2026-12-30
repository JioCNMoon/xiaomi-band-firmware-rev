// FUN_0c1fec5c @ 0xc1fec5c  (thumb)

undefined4
FUN_0c1fec5c(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 != -1) {
    uVar1 = ActResBP(param_1,0x2cb3bc8c);
    return uVar1;
  }
  if (param_6[1] == -7) {
    iVar2 = FUN_0c1bea80(param_1,0,*param_6);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 < 0xd4) {
      if (iVar2 == 0x48) {
        uVar1 = 0x11;
      }
      else {
        if ((iVar2 != 0x4a) && (iVar2 != 0x16)) goto LAB_0c1fec74;
        uVar1 = 0x10;
      }
      iVar2 = *param_3;
      *param_3 = iVar2 + 1;
      uVar1 = FUN_0c1c4db8(param_1,iVar2 + 1,param_3,0xffffffff,uVar1);
      return uVar1;
    }
    FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar2);
  }
LAB_0c1fec74:
  uVar1 = ActResBP(param_1,0x2cb3bd38);
  return uVar1;
}


