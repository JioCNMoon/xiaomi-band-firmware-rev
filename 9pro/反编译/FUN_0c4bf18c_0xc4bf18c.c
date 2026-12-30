// FUN_0c4bf18c @ 0xc4bf18c  (thumb)

undefined4 FUN_0c4bf18c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0c4bf0bc();
  if (*(int *)(iVar1 + 0x20) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c06860c(0x200edb50,0x100,param_1,&uStack_c,uVar2,&uStack_c,param_3);
    uVar2 = FUN_0c4bf078();
    (**(code **)(iVar1 + 0x20))(0x200edb50);
  }
  return uVar2;
}


