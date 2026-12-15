// FUN_0c54b474 @ 0xc54b474  (thumb)

int FUN_0c54b474(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_130 [14];
  undefined1 uStack_122;
  undefined1 auStack_120 [260];
  
  iVar1 = FUN_0ca4e878(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2e91c,0x2cdbc0ec,0x1ce,param_2);
    return -0xc;
  }
  iVar2 = FUN_0ca4eed4(iVar1,0x2f);
  FUN_0ca4ee20(auStack_130,iVar2 + 1,0xe);
  uStack_122 = 0;
  iVar2 = FUN_0ca40fc4(iVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2e93c,0x2cdbc0ec,0x1db,iVar1);
  }
  else {
    FUN_0ca46938(auStack_120,0x100,0x2cc2e960,iVar2,param_1 + 0x68c,auStack_130);
    iVar2 = FUN_0ca4eed4(auStack_120,0x2f);
    iVar3 = FUN_0c54b0fc(iVar2 + 1);
    if (iVar3 != 0) {
      iVar4 = FUN_0c54ab50(param_1,iVar3);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc2e994,0x2cdbc0ec,0x1f0);
        iVar2 = -0x16;
      }
      else {
        iVar2 = FUN_0ca28f60(param_2,auStack_120);
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cc2e9b8,0x2cdbc0ec,0x1f5,param_2);
          iVar2 = -0x16;
        }
        else {
          iVar2 = FUN_0c54ad9c(param_1,auStack_120,iVar4);
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cc2e9d8,0x2cdbc0ec,0x1fb,param_2);
            FUN_0ca28f60(auStack_120,param_2);
          }
          else {
            FUN_0ca46c70(auStack_120);
          }
        }
        FUN_0ca57f88(iVar4);
      }
      FUN_0ca57f88(iVar3);
      goto LAB_0c54b51e;
    }
    FUN_0ca4ef40(3,0,0x2cc2e970,0x2cdbc0ec,0x1ea,iVar2 + 1);
  }
  iVar2 = -0x16;
LAB_0c54b51e:
  FUN_0ca57f88(iVar1);
  return iVar2;
}


