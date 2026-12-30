// FUN_0c272b08 @ 0xc272b08  (thumb)

void FUN_0c272b08(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [192];
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  uStack_160 = *puVar2;
  uStack_15c = puVar2[1];
  uStack_158 = puVar2[2];
  uStack_154 = puVar2[3];
  uStack_150 = puVar2[4];
  uStack_14c = puVar2[5];
  uStack_148 = puVar2[6];
  uStack_144 = puVar2[7];
  iVar1 = FUN_0c27aa30(uStack_160);
  if (iVar1 == 0) {
    FUN_0c42a210();
    FUN_0c06b0e8(6,0x2c6b9d1c,0x2c6bf31a,0x2c6bc854);
    FUN_0c25b500(0xe,&uStack_160);
  }
  else {
    FUN_0c3e39a8(0xfffff);
    func_0x0c4349c0(auStack_140,0,0x130);
    uStack_80 = uStack_160;
    uStack_78 = uStack_158;
    uStack_74 = uStack_154;
    uStack_70 = uStack_150;
    uStack_6c = uStack_14c;
    uStack_68 = (undefined1)uStack_148;
    bt_event_setupwizard_status_update(0x30,0,1,auStack_140);
  }
  return;
}


