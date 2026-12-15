// FUN_0c86d168 @ 0xc86d168  (thumb)

undefined4 FUN_0c86d168(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  iVar2 = param_1[4];
  if ((((param_1[1] == 0) && (iVar2 != 0)) &&
      (iVar1 = (**(code **)(iRam200eb21c + 0x58))(iVar2), iVar1 != 0)) &&
     (*(uint *)(iVar1 + 0x14) != 0)) {
    uVar3 = *(uint *)(iVar1 + 0x14) >> 0x10;
    iVar2 = 0;
  }
  iVar1 = FUN_0c8fcc64(uVar3,iVar2);
  if (iVar1 == 0) {
    FUN_0c86b820((char)param_1[2]);
    if (param_1[1] == 0) {
      if (param_1[4] == 0) {
        FUN_0ca4ef40(3,0,0x2ccc0718,0x2cbbdb48,0x2cdf9958);
      }
      else {
        iStack_44 = *param_1;
        iStack_40 = param_1[1];
        iStack_3c = param_1[2];
        iStack_38 = param_1[3];
        iStack_34 = param_1[4];
        iStack_30 = param_1[5];
        iStack_2c = param_1[6];
        iStack_28 = param_1[7];
        iStack_24 = param_1[8];
        iStack_20 = param_1[9];
        iStack_1c = param_1[10];
        iVar1 = (**(code **)(iRam200eb21c + 0x58))(param_1[4]);
        iVar2 = iStack_38;
        iStack_40 = 0;
        if (iVar1 != 0) {
          iStack_40 = *(undefined4 *)(iVar1 + 0x14);
        }
        iStack_48 = 0;
        FUN_0c86ba14(&iStack_48,iStack_40);
        if ((iStack_48 == 0) || (iVar2 = FUN_0c714c3c(iStack_48,iVar2), iVar2 == 0)) {
          FUN_0c86c060(0,iStack_40,iStack_38,&iStack_30,&iStack_24);
        }
      }
    }
    else {
      iVar2 = param_1[3];
      iStack_44 = iVar1;
      FUN_0c86ba14(&iStack_44,param_1[1]);
      if ((iStack_44 == 0) || (iVar2 = FUN_0c714c3c(iStack_44,iVar2), iVar2 == 0)) {
        FUN_0c86c060(0,param_1[1],param_1[3],param_1 + 5,param_1 + 8);
      }
    }
    FUN_0c86b83c();
    return 1;
  }
  FUN_0c8fcc2c(uVar3,iVar2);
  return 0;
}


