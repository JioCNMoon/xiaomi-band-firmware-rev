// luaopen_screen @ 0xc3b80d8  (thumb)

undefined4 luaopen_screen(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = FUN_0c1d8e0c(param_2);
  FUN_0c37db40();
  sVar1 = FUN_0c38e5d0(*(undefined4 *)(param_1 + 4),0x80);
  sVar2 = FUN_0c38e5d0(*(undefined4 *)(param_1 + 4),0x46);
  FUN_0c1baf58(uVar3,(int)sVar1,(int)sVar2);
  FUN_0c1c309a(uVar3,0x7fff,0);
  FUN_0c1c2f4a(uVar3,0xff,0);
  FUN_0c1c2f3a(uVar3,0xff0d84ff,0);
  FUN_0c1c2f4a(uVar3,0xb2,0x20);
  FUN_0c1c2f4a(uVar3,0x66,0x80);
  uVar4 = FUN_0c1debbc(uVar3);
  *(undefined4 *)(param_1 + 8) = uVar4;
  remove_app_from_list();
  return uVar3;
}


