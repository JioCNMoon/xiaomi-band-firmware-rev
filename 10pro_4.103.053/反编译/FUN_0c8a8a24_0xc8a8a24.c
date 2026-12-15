// FUN_0c8a8a24 @ 0xc8a8a24  (thumb)

uint * FUN_0c8a8a24(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined *puStack_144;
  undefined4 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  
  FUN_0ca4ef40(6,0,0x2ccc4bcc,0x2cc8ce00,0x2cdfb8d4,*param_1);
  for (iVar1 = func_0x0c597308(0x200eb280); iVar1 != 0; iVar1 = func_0x0c597628(0x200eb280,iVar1)) {
    if (*(byte *)(iVar1 + 0xc) < (byte)param_1[3]) {
      puVar2 = (uint *)func_0x0c5962f0(0x200eb280);
      goto LAB_0c8a8a78;
    }
  }
  puVar2 = (uint *)func_0x0c5971d0(0x200eb280);
  iVar1 = 0;
LAB_0c8a8a78:
  if (puVar2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc4bec,0x2cc8ce00,0x2cdfb8d4,*param_1);
    return (uint *)0x0;
  }
  iVar3 = FUN_0c8a6af8(puVar2,param_1);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc4bec,0x2cc8ce00,0x2cdfb8d4,*param_1);
    func_0x0c597188(0x200eb280,puVar2);
    if (puVar2[9] != 0) {
      func_0x0c596b38();
      puVar2[9] = 0;
    }
    if (puVar2[10] != 0) {
      func_0x0c596b38();
      puVar2[10] = 0;
    }
    func_0x0c596b38(puVar2);
    return (uint *)0x0;
  }
  if (puVar2[0xc] == 0) {
    puVar2[0xc] = 10;
    *(byte *)(puVar2 + 0x6a) = (byte)puVar2[0x6a] | 8;
  }
  uVar7 = puVar2[0xd];
  uVar8 = uVar7;
  if (300 < uVar7) {
    uVar8 = 300;
  }
  if (300 < uVar7) {
    puVar2[0xd] = uVar8;
  }
  puVar4 = (uint *)func_0x0c596278(0x200eb280,puVar2);
  if ((puVar4 != (uint *)0x0) && (puVar5 = (uint *)func_0x0c5961e0(0x200eb280), puVar2 == puVar5)) {
    FUN_0c8f0d54(9,(*puVar4 << 8) >> 0x18,*puVar4 & 0xffff);
    if ((code *)puVar4[0x12] == (code *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4a10,0x2cc8ce00,0x2cdfb9d8);
    }
    else {
      (*(code *)puVar4[0x12])(puVar4,puVar4[1],puVar4[2]);
      FUN_0ca4ef40(6,0,0x2ccc4a28,0x2cc8ce00,0x2cdfb9d8,*puVar4);
    }
  }
  puStack_144 = (undefined *)0x0;
  puStack_140 = (undefined4 *)0x0;
  uStack_13c = 0;
  FUN_0c870834(&uStack_138);
  puVar4 = (uint *)func_0x0c5961e0(0x200eb280);
  if (((puVar2 == puVar4) || ((int)((uint)*(byte *)((int)puVar2 + 0x3a) << 0x1d) < 0)) &&
     (iVar3 = norflash_calib_seq_pattern_valid_4(), iVar3 == 2)) {
    uVar8 = *param_1;
    if (-1 < (int)((uint)(byte)puVar2[100] << 0x1e)) {
      FUN_0ca4ef40(6,0,0x2ccc4c3c,0x2cc8ce00,0x2cdfb8d4,uVar8);
      if (puVar2[0x16] == 0) {
        FUN_0c870834(puVar2 + 0x19);
        puVar2[0x19] = 0;
        puVar2[0x1a] = 0xff;
        puVar2[0x16] = (uint)&UNK_0c871fa5;
        uVar7 = FUN_0c8fcb58();
        *(undefined1 *)(puVar2 + 0x21) = 0xc;
        puVar2[0x1d] = uVar7;
        puVar2[0x1e] = 0;
        puVar2[0x17] = (uint)(puVar2 + 0x19);
        puVar2[0x18] = puVar2[0x5f];
      }
      puStack_140 = &uStack_138;
      uStack_130 = 0x100;
      uStack_12c = 0x100;
      uStack_134 = 0;
      uStack_138 = 0xcc;
      puStack_144 = &UNK_0c871f11;
      FUN_0c8dabd4(0x2cc8ce00,200);
      goto LAB_0c8a8b0c;
    }
  }
  else {
    uVar8 = *param_1;
  }
  FUN_0ca4ef40(6,0,0x2ccc4c14,0x2cc8ce00,0x2cdfb8d4,uVar8);
  puVar2[0x16] = 0xc871e21;
  puStack_144 = (undefined *)0xc871e51;
LAB_0c8a8b0c:
  uVar7 = param_1[1];
  puVar2[1] = uVar7;
  if (uVar7 == 0) {
    uVar7 = FUN_0c8ab0dc(uRam20116f14);
    puVar2[1] = uVar7;
  }
  if (*(short *)((int)puVar2 + 0xe) != 0) {
    FUN_0c8ab63c();
  }
  if (((iVar1 != 0) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x3a) << 0x1d))) &&
     (*(int *)(iVar1 + 4) != 0)) {
    uVar6 = func_0x0c597550();
    FUN_0c8ab520(puVar2[1],uVar6);
  }
  FUN_0c8ab450(puVar2[1],-1 < (int)((uint)*(byte *)((int)puVar2 + 0x39) << 0x1a));
  FUN_0c8ab47c(puVar2[1],0xc8a8865);
  FUN_0c8ab46c(puVar2[1],0xc8a8951);
  *(uint *)(puVar2[1] + 0x18) = *puVar2;
  FUN_0c8f0d54(7,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
  if ((code *)puVar2[0xf] == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4c60,0x2cc8ce00,0x2cdfb8ac);
  }
  else {
    (*(code *)puVar2[0xf])(puVar2,puVar2[1],puVar2[2]);
    uVar8 = *puVar2;
    FUN_0ca4ef40(6,0,0x2ccc4c78,0x2cc8ce00,0x2cdfb8ac,uVar8);
  }
  FUN_0c8f0d54(8,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
  if ((code *)puVar2[0x11] == (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4a6c,0x2cc8ce00,0x2cdfb978,uVar8);
  }
  else {
    (*(code *)puVar2[0x11])(puVar2,puVar2[1],puVar2[2]);
    uVar8 = *puVar2;
    FUN_0ca4ef40(6,0,0x2ccc4a84,0x2cc8ce00,0x2cdfb978,uVar8);
  }
  puVar4 = (uint *)func_0x0c5961e0(0x200eb280);
  if ((puVar2 != puVar4) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x3a) << 0x1d))) {
    FUN_0c8f0d54(9,(*puVar2 << 8) >> 0x18,*puVar2 & 0xffff);
    if ((code *)puVar2[0x12] == (code *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4a10,0x2cc8ce00,0x2cdfb9d8,uVar8);
    }
    else {
      (*(code *)puVar2[0x12])(puVar2,puVar2[1],puVar2[2]);
      FUN_0ca4ef40(6,0,0x2ccc4a28,0x2cc8ce00,0x2cdfb9d8,*puVar2);
    }
  }
  FUN_0ca4ef40(6,0,0x2ccc4c9c,0x2cc8ce00,0x2cdfb8d4,*param_1);
  FUN_0c8ab10c(puVar2[1],puVar2 + 0x16,&puStack_144);
  return puVar2;
}


