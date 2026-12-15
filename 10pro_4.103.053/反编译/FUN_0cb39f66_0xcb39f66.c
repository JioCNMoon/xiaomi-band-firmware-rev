// FUN_0cb39f66 @ 0xcb39f66  (thumb)

int FUN_0cb39f66(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  uVar1 = FUN_0cb3a634(param_1,&uStack_28);
  uVar2 = FUN_0cb3a5e8(param_1,&uStack_24);
  iVar3 = FUN_0cb3b6b8(*param_1,uVar1,uVar2);
  if (iVar3 == 0) {
    FUN_0cb3dd56(param_2,uVar2);
    FUN_0cb3ddda(param_3,uVar1);
  }
  else {
    (*pcRam2014c2b0)(0x2ce1cb03,iVar3);
  }
  FUN_0cb3a668(param_1,uStack_28);
  FUN_0cb3a61c(param_1,uStack_24);
  return iVar3;
}


