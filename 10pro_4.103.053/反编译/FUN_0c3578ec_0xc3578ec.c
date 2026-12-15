// FUN_0c3578ec @ 0xc3578ec  (thumb)

undefined4 FUN_0c3578ec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar5 = uRam20101d94;
  if ((param_2 == 1) || (uVar5 = uRam20101de8, param_2 == 0)) {
    for (iVar1 = FUN_0c347f3c(uVar5); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar5,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      uVar3 = FUN_0c3595b4();
      iVar4 = FUN_0ca4ed90(uVar3,param_1,6);
      if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), param_2 == iVar4)) {
        if (iVar2 != 0) {
          uVar5 = FUN_0c359958(iVar2);
          FUN_0ca458a8(0x20101dec);
          return uVar5;
        }
        break;
      }
    }
  }
  FUN_0ca458a8(0x20101dec);
  return 0;
}


