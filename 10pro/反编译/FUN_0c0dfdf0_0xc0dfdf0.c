// FUN_0c0dfdf0 @ 0xc0dfdf0  (thumb)

undefined4 * FUN_0c0dfdf0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  
  puVar2 = (undefined4 *)screen_init(0x48);
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c0dfee0:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0c12a8bc(puVar2 + 0xe,0x10,0x2cb23c9c,param_1);
    *puVar2 = &UNK_0c19f7e9;
    puVar2[1] = &UNK_0c19fc01;
    puVar2[2] = &UNK_0c19fa6d;
    puVar2[7] = puVar2 + 0xe;
    puVar2[5] = &UNK_0c19f6f1;
    puVar2[6] = &UNK_0c19f621;
    *(undefined1 *)((int)puVar2 + 0x25) = 0;
    puVar2[3] = &UNK_0c19f551;
    puVar2[4] = &UNK_0c19f8f9;
    cache_add_internal_no_lock(puVar2 + 10);
    if (cRam200ee884 == '\0') {
      iVar4 = FUN_0c162490(1);
      cRam200ee884 = '\x01';
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb23ca8,0x2ccbe0e8,iVar4);
        goto LAB_0c0dfee0;
      }
    }
    FUN_0c1619b0(1,&uStack_2c,&uStack_28,&uStack_24,auStack_20,auStack_1c);
    *(short *)(puVar2 + 8) = (short)(uStack_2c / uStack_28);
    uVar3 = FUN_0c67ddb8();
    uVar5 = FUN_0c687180(uVar3);
    _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar1 = FUN_0c67e45c();
    *(undefined1 *)((int)puVar2 + 0x22) = uVar1;
    uVar3 = FUN_0c67ddb8(uStack_24);
    uVar5 = FUN_0c687180(uVar3);
    _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xfefa39ef,0x3fe62e42);
    uVar1 = FUN_0c67e45c();
    *(undefined1 *)((int)puVar2 + 0x23) = uVar1;
    *(undefined1 *)(puVar2 + 9) = auStack_20[0];
  }
  return puVar2;
}


