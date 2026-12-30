// FUN_0c424718 @ 0xc424718  (thumb)

void FUN_0c424718(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  FUN_0c423510();
  iVar1 = FUN_0c425e50(0x200cf55c);
  uRam2010eb59 = (undefined1)iVar1;
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb8e960,0x2cb9406c,0x2cd1d94c);
    FUN_0c423510();
    FUN_0c425fa0();
    FUN_0c130d20(3,0x2cb93128,0x2cb9406c,0x2cd1da14);
    iVar1 = FUN_0c3ff4a4();
  }
  else {
    FUN_0c130d20(6,0x2cb93104,0x2cb9406c,0x2cd1da14);
    for (iVar1 = func_0x0c4c8c50(0x200cf55c); iVar1 != 0; iVar1 = func_0x0c4c84f8(0x200cf55c,iVar1))
    {
      *(undefined4 *)(iVar1 + 0x28) = 5;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined1 *)(iVar1 + 0x30) = 1;
      dnd_rule_from_json(iVar1);
    }
    iVar1 = FUN_0c3ff4a4();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c3ff4a4();
  }
  else {
    FUN_0c130d20(6,0x2cb8e960,0x2cb9406c,0x2cd1d94c);
    FUN_0c423510();
    FUN_0c425fa0();
    uStack_c8 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_c8,&uStack_50);
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 9;
    uVar2 = FUN_0c134b24(&uStack_50);
    uStack_48 = 10;
    uStack_b0 = FUN_0c134b24(&uStack_50);
    uStack_b8 = 0x2cb9315c;
    uStack_c0 = 0x2cb9314c;
    uStack_bc = 0x2cb9314c;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_b4 = uVar2;
    FUN_0c423ea8(&uStack_c0);
    uStack_48 = 0xe;
    uVar2 = FUN_0c134b24(&uStack_50);
    uStack_48 = 0xf;
    uStack_88 = FUN_0c134b24(&uStack_50);
    uStack_84 = 0;
    uStack_98 = 0x2cb93170;
    uStack_94 = 0x2cb31d9c;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_90 = 0x2cb93180;
    uStack_78 = 0;
    uStack_8c = uVar2;
    FUN_0c423ea8(&uStack_98);
    uStack_48 = 8;
    uVar2 = FUN_0c134b24(&uStack_50);
    uStack_48 = 0x14;
    uStack_64 = FUN_0c134b24(&uStack_50);
    uStack_74 = 0x2cb93188;
    uStack_60 = 1;
    uStack_70 = 0x2cb31d9c;
    uStack_6c = 0x2cb31d9c;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_68 = uVar2;
    FUN_0c423ea8(&uStack_74);
    iVar1 = FUN_0c3ff4a4();
  }
  if (iVar1 != 0) {
    return;
  }
  FUN_0c9e5158(0xc,1,&UNK_0c4e40d9,0);
  return;
}


