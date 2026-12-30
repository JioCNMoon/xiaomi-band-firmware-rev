// FUN_0c4bf18e @ 0xc4bf18e  (thumb)

undefined4
FUN_0c4bf18e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c4bf0bc();
  if (*(int *)(iVar1 + 0x20) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c06860c(0x200edb50,0x100,param_5,&stack0x00000004,param_1,&stack0x00000004,param_3);
    uVar2 = FUN_0c4bf078();
    (**(code **)(iVar1 + 0x20))(0x200edb50);
  }
  return uVar2;
}


