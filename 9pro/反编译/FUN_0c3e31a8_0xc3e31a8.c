// FUN_0c3e31a8 @ 0xc3e31a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e31a8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined4 *puStack_68;
  uint uStack_64;
  undefined4 auStack_60 [2];
  uint uStack_58;
  undefined1 uStack_54;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  FUN_0c06b0e8(6,0x2c757944,0x2c6d53ef,0x2c758c50,*param_1);
  puVar1 = puRam200a2ffc;
  puVar4 = *(undefined4 **)((int)param_1 + iRam200a2ff4);
  FUN_0c3dc870(param_1);
  rle_image_decompress(param_1);
  FUN_0c1d7f1e(0x200a2ff4,0x200adc44,param_1,1);
  if ((puVar4 != (undefined4 *)0x0) && (puVar4 == puRam200a2ffc)) {
    FUN_0c3dc828(puVar4);
  }
  if ((((param_1 == puVar1) && (iVar2 = FUN_0c3c8910(), iVar2 == 2)) && (param_2 != 0)) &&
     (uVar3 = *(byte *)(param_1 + 0x20) & 1, (*(byte *)(param_1 + 0x20) & 1) == 0)) {
    FUN_0c06b0e8(6,0x2c757963,0x2c6d53ef,0x2c758c50,*param_1);
    FUN_0c3ba874(&uStack_40);
    uStack_40 = 0xff0000;
    uStack_3c = 0x1000100;
    puStack_6c = &UNK_0c43b139;
    puStack_68 = &uStack_40;
    uStack_64 = uVar3;
    FUN_0c3ba874(auStack_60);
    auStack_60[0] = 0xff;
    uStack_54 = 0xc;
    uStack_78 = _FUN_0c3e32b0;
    puStack_70 = &UNK_0c46317d;
    puStack_74 = auStack_60;
    uStack_58 = uVar3;
    FUN_0c3c8e04(param_1[1],&puStack_6c,&uStack_78);
    FUN_0c4552b0();
  }
  else {
    FUN_0c06b0e8(6,0x2c757984,0x2c6d53ef,0x2c758c50,*param_1);
    FUN_0c3e30ac(param_1);
  }
  return;
}


