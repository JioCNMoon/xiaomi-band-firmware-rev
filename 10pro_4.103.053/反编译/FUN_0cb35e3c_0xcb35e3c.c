// FUN_0cb35e3c @ 0xcb35e3c  (thumb)

undefined4
FUN_0cb35e3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [132];
  
  func_0x0cbbb510(auStack_a0,0,0x80);
  uStack_a4 = 0x80;
  iVar1 = FUN_0cb2bd8a(param_1,extraout_r1,param_2,0,param_3,param_4,auStack_a0,&uStack_a4);
  if (iVar1 < 0) {
    FUN_0cb2a138(0x2cd1b3c0,0x2cd11cc8,0x2cd1b3b4,0x2ce99078,8);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0cb2bb1c(auStack_a0,uStack_a4,param_5,param_6);
  }
  return uVar2;
}


