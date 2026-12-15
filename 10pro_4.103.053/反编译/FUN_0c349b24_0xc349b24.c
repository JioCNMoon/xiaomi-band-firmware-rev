// FUN_0c349b24 @ 0xc349b24  (thumb)

undefined4 FUN_0c349b24(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101d94;
  for (iVar2 = FUN_0c347f3c(uRam20101d94); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar1,iVar2)) {
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        iVar2 = FUN_0c35e9b0(0,param_2);
        goto joined_r0x0c357a0e;
      }
      break;
    }
  }
  iVar3 = FUN_0c3594a4(param_2);
  if (iVar3 != 0) {
    FUN_0c347f98(uRam20101d94,iVar3);
    iVar2 = FUN_0c35e9b0(0,param_2);
joined_r0x0c357a0e:
    if (iVar2 != 0) {
      FUN_0ca458a8(0x20101dec);
      return 1;
    }
    FUN_0c359868(iVar3,1);
    FUN_0ca458a8(0x20101dec);
    return 0;
  }
  FUN_0ca3dfe4(0x2cbfbb54,0xed,0);
  if (param_2 == -7) {
    FUN_0ca4584c(0x20101dec);
    uVar1 = uRam20101d94;
    for (iVar2 = FUN_0c347f3c(uRam20101d94); iVar2 != 0; iVar2 = FUN_0c347f5c(uVar1,iVar2)) {
      iVar3 = FUN_0c347f80(iVar2);
      uVar4 = FUN_0c3595b4();
      iVar5 = FUN_0ca4ed90(uVar4,0x10,6);
      if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 1)) {
        if (iVar3 != 0) {
          iVar2 = FUN_0c359858(iVar3);
          if ((iVar2 != 0) && (iVar2 = FUN_0c359858(iVar3), iVar2 != 2)) {
            iVar2 = FUN_0c35e9f0(0,0x10,0x16);
            if (iVar2 != 0) {
              FUN_0ca458a8(0x20101dec);
              return 1;
            }
            FUN_0c359868(iVar3,2);
            FUN_0ca458a8(0x20101dec);
            return 0;
          }
          FUN_0ca458a8(0x20101dec);
          return 4;
        }
        break;
      }
    }
  }
  FUN_0ca458a8(0x20101dec);
  return 0x31;
}


