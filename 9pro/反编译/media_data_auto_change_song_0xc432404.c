// media_data_auto_change_song @ 0xc432404  (thumb)

void media_data_auto_change_song(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined1 auStack_98 [132];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = unaff_r5[3];
  puVar5 = (undefined4 *)unaff_r5[4];
  uStack_8 = unaff_r5[5];
  uStack_14 = puVar5[1];
  uStack_c = puVar5[2];
  if (param_1 == 0) {
    func_0x0c06b0e8(6,0x2c76d0e2,0x2c6cd062,0x2c76d91c);
  }
  else {
    uVar1 = func_0x0c1bf09c(param_1,param_2,*unaff_r5,*puVar5);
    func_0x0c1ba638();
    func_0x0c2f3a00(uVar1);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1baf58(uVar1,0x150,0x1e0);
    func_0x0c434f40(uVar1,10);
    uVar2 = func_0x0c1debbc(uVar1);
    func_0x0c44f0b8();
    uVar3 = func_0x0c0645e0(0x2c6cb8d2);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1b913a(uVar2,0x138);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1e44d8(uVar2,3);
    func_0x0c1bafe2(uVar2,2,0);
    uVar3 = func_0x0c1debbc(uVar1);
    func_0x0c1b913a(uVar3,0x138);
    func_0x0c2eee14(uVar3,0x200ca520,0xff,0);
    uVar4 = func_0x0c0645e0(0x2c6c7156);
    func_0x0c1e3e08(uVar3,uVar4);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c303a(uVar3,0xff999999,0);
    func_0x0c45c938(auStack_98);
    func_0x0c1e3e08(uVar3,auStack_98);
    func_0x0c1e44d8(uVar3,3);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
    uVar1 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar1,0xf0,0x60);
    func_0x0c3bdaba(uVar1,0xff222222);
    func_0x0c1bc8b8(uVar1,uVar3,0xe,0,0x18);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c689911);
    func_0x0c3bdb78(uVar1,uVar2);
    func_0x0c1c309a(uVar1,0x32,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c3bdb30(uVar1,uVar2);
    func_0x0c1bba44(uVar1,2);
    func_0x0c1c1158(uVar1,&UNK_0c31aaa9,7,0);
  }
  return;
}


