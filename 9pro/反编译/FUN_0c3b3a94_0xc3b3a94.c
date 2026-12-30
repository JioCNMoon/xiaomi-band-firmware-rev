// FUN_0c3b3a94 @ 0xc3b3a94  (thumb)

undefined4 FUN_0c3b3a94(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  
  uVar3 = FUN_0c1d8e0c(param_2);
  FUN_0c37db40();
  FUN_0c1bba44(uVar3,8);
  sVar1 = FUN_0c38e5d0(*(undefined4 *)(unaff_r5 + 4),0x38);
  sVar2 = FUN_0c38e5d0(*(undefined4 *)(unaff_r5 + 4),0x38);
  FUN_0c1baf58(uVar3,(int)sVar1,(int)sVar2);
  FUN_0c1c309a(uVar3,0x7fff,0);
  FUN_0c1c2f4a(uVar3,0xff,0);
  FUN_0c44f0f4(uVar3,0xff);
  uVar4 = FUN_0c37e78a();
  FUN_0c1c2f3a(uVar3,uVar4,0);
  FUN_0c1c2f9a(uVar3,0xff999999,0);
  sVar1 = FUN_0c38e5d0(*(undefined4 *)(unaff_r5 + 4),3);
  FUN_0c1c2faa(uVar3,(int)sVar1,0);
  FUN_0c1c2f9a(uVar3,0xff666666,0x20);
  FUN_0c1c2f9a(uVar3,0xff333333,0x80);
  uVar4 = brightness_set_value();
  FUN_0c1c2f3a(uVar3,uVar4,1);
  FUN_0c1c2f9a(uVar3,0xff0d84ff,1);
  sVar1 = FUN_0c38e5d0(*(undefined4 *)(unaff_r5 + 4),0xf);
  FUN_0c1c2faa(uVar3,(int)sVar1,1);
  uVar4 = FUN_0c37e78a();
  uVar4 = data_manager_pause(0xff0d84ff,uVar4,0xb2);
  FUN_0c1c2f9a(uVar3,uVar4,0x21);
  uVar4 = brightness_set_value();
  uVar5 = FUN_0c37e78a();
  uVar4 = data_manager_pause(uVar4,uVar5,0x66);
  FUN_0c1c2f3a(uVar3,uVar4,0x81);
  uVar4 = FUN_0c37e78a();
  uVar4 = data_manager_pause(0xff0d84ff,uVar4,0x66);
  FUN_0c1c2f9a(uVar3,uVar4,0x81);
  return uVar3;
}


