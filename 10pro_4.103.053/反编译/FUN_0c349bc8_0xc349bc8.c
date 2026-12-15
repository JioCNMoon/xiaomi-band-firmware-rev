// FUN_0c349bc8 @ 0xc349bc8  (thumb)

undefined4 FUN_0c349bc8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar5 = uRam20101d94;
  if ((param_3 == 1) || (uVar5 = uRam20101de8, param_3 == 0)) {
    for (iVar1 = FUN_0c347f3c(uVar5); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar5,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      uVar3 = FUN_0c3595b4();
      iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
      if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), param_3 == iVar4)) {
        if ((iVar2 != 0) && (iVar1 = FUN_0c3598e8(iVar2), iVar1 == 2)) {
          FUN_0c3598f8(iVar2,0,0,&UNK_0c35357d);
          if (param_3 == 1) {
            FUN_0c3599a8(iVar2);
            FUN_0c35eab0(0,param_2,1);
            FUN_0c3539ec();
          }
          else {
            FUN_0c35f218(0,param_2);
            FUN_0c35382c();
          }
          FUN_0ca458a8(0x20101dec);
          return 0;
        }
        break;
      }
    }
  }
  FUN_0ca458a8(0x20101dec);
  return 1;
}


