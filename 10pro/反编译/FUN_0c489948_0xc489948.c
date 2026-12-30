// FUN_0c489948 @ 0xc489948  (thumb)

undefined4 FUN_0c489948(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = (**(code **)(iRam200eb658 + 0xc))(*param_1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cba7ed0,0x2cba699c,0x2cd24060,*param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uStack_1c = *param_1;
    auStack_20[0] = 0;
    FUN_0c981584(0x23,auStack_20,1);
    FUN_0c453b2c(*(undefined2 *)(iVar1 + 0x10));
    (*pcRam200eb66c)(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


