// FUN_0c6f8b12 @ 0xc6f8b12  (thumb)

int FUN_0c6f8b12(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_3;
  uVar1 = FUN_0c6f91e0(param_1,&uStack_28);
  uVar2 = FUN_0c6f9194(param_1,&uStack_24);
  iVar3 = FUN_0c6fa264(*param_1,uVar1,uVar2);
  if (iVar3 == 0) {
    FUN_0c6fc902(param_2,uVar2);
    FUN_0c6fc986(param_3,uVar1);
  }
  else {
    (*pcRam20138f5c)(0x2ccd33f6,iVar3);
  }
  FUN_0c6f9214(param_1,uStack_28);
  FUN_0c6f91c8(param_1,uStack_24);
  return iVar3;
}


