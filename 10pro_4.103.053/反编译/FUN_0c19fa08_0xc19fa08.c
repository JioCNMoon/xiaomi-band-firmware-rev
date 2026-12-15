// FUN_0c19fa08 @ 0xc19fa08  (thumb)

undefined4 FUN_0c19fa08(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c19d3ac();
  FUN_0c1a5c80(param_1,0x2cc3c470,param_2);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbcc88);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 5) {
    iVar2 = iVar1 + 1;
    FUN_0c19e0bc(param_1);
    while (iVar3 = FUN_0c19f250(param_1,0xfffffffe), iVar3 != 0) {
      iVar3 = FUN_0c19d6c0(param_1,0xfffffffe);
      if (iVar3 == 4) {
        iVar3 = FUN_0c19d990(param_1,iVar2,0xffffffff);
        if (iVar3 != 0) {
          FUN_0c19d3c4(param_1,0xfffffffe);
LAB_0c19faba:
          iVar1 = FUN_0c19dd60(param_1,0xffffffff,0);
          iVar3 = FUN_0ca4eea8(iVar1,0x2cbbcc90,3);
          if (iVar3 == 0) {
            FUN_0c19e154(param_1,iVar1 + 3);
            FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
            FUN_0c19d3c4(param_1,0xfffffffe);
          }
          FUN_0c19d524(param_1,0xffffffff,iVar2);
          FUN_0c19d3c4(param_1,iVar2);
          return 1;
        }
        iVar3 = FUN_0c19f79c(param_1,iVar2,1);
        if (iVar3 != 0) {
          FUN_0c19e154(param_1,0x2cc774f8);
          FUN_0c19d524(param_1,0xffffffff,0xfffffffd);
          FUN_0c19d3c4(param_1,0xfffffffe);
          FUN_0c19f2f4(param_1,3);
          goto LAB_0c19faba;
        }
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  FUN_0c19d3c4(param_1,iVar1);
  return 0;
}


