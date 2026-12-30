// FUN_0c3bb518 @ 0xc3bb518  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bb518(uint param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint unaff_r4;
  uint unaff_r6;
  ushort uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined *puStack_bc;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined4 *puStack_a8;
  undefined *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  int iStack_90;
  uint uStack_74;
  undefined *puStack_70;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 *puStack_5c;
  undefined *puStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  
  *param_3 = param_1;
  param_3[1] = (uint)param_3;
  param_3[2] = unaff_r6;
  *(short *)((param_1 >> 0x11) + 0x1a) = (short)param_2;
  *(undefined4 *)((unaff_r4 >> 0x10) + 0x115) = param_2;
  iVar1 = watch_stress(param_1,0);
  if (iVar1 == 1) {
    iStack_cc = 0xee;
  }
  else {
    iStack_cc = -0xee;
  }
  if (param_3 == (uint *)0x0) {
    uVar5 = 200;
    cVar7 = '\x03';
    iVar1 = 0xff;
    uVar6 = 0;
    iVar8 = 0;
    uStack_c8 = 0;
    iStack_c4 = 0;
  }
  else {
    iStack_c4 = (int)*(short *)((int)param_3 + 2);
    if (iStack_c4 == 0x7fff) {
      iStack_c4 = 0;
    }
    cVar7 = (char)param_3[3];
    iVar1 = (int)(short)*param_3;
    iVar8 = (int)(short)param_3[2];
    if (*(short *)((int)param_3 + 10) != 0x7fff) {
      iStack_cc = (int)*(short *)((int)param_3 + 10);
    }
    uStack_c8 = param_3[6];
    uVar6 = param_3[5];
    if (iVar1 == 0x7fff) {
      iVar1 = 0xff;
    }
    if (iVar8 == 0x7fff) {
      iVar8 = 0;
    }
    if (cVar7 == '\0') {
      cVar7 = '\x03';
    }
    if (uStack_c8 == 0x7fff) {
      uStack_c8 = 0;
    }
    if (uVar6 == 0x7fff) {
      uVar6 = 200;
    }
    uVar5 = (ushort)uVar6;
    uVar6 = param_3[7];
  }
  puVar2 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6a911d,0x2c6d86f8,0x2c74c3c9);
    return;
  }
  FUN_0c066740(puVar2,0xc);
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  FUN_0c3baf4c(uVar3,param_1,puVar2,0);
  FUN_0c1bba44(param_1,1);
  *puVar2 = param_2;
  puVar2[2] = 2;
  if (cVar7 != '\x03') {
    if (cVar7 == '\f') {
      puVar4 = (undefined *)0xc4335dd;
      goto LAB_0c3bb628;
    }
    FUN_0c06b0e8(4,_FUN_0c3bb6dc,0x2c6d86f8,0x2c74c3c9,cVar7);
  }
  puVar4 = &UNK_0c4335b9;
LAB_0c3bb628:
  FUN_0c1d9218(&uStack_c0);
  iStack_98 = iStack_cc;
  puStack_a4 = &UNK_0c258359;
  puStack_b0 = &UNK_0c4363b5;
  uStack_b4 = 0;
  uStack_c0 = param_1;
  puStack_bc = puVar4;
  puStack_a8 = puVar2;
  iStack_a0 = iVar8;
  iStack_9c = iVar8;
  uStack_94 = (uint)uVar5;
  iStack_90 = -(uStack_c8 & 0xffff);
  healthStepCountDigit2(puVar4);
  FUN_0c1d9218(&uStack_74);
  uStack_68 = 0;
  puStack_64 = &UNK_0c4363b5;
  iStack_4c = iStack_c4;
  puStack_70 = &UNK_0c433625;
  puStack_58 = &UNK_0c258359;
  uStack_74 = param_1;
  puStack_5c = puVar2;
  iStack_54 = iVar1;
  iStack_50 = iVar1;
  uStack_48 = (uint)uVar5;
  iStack_44 = -(uStack_c8 & 0xffff);
  healthStepCountDigit2();
  if (uVar6 == 0) {
    FUN_0c1dbb58(&uStack_c0);
    FUN_0c1dbb58(&uStack_74);
  }
  else {
    FUN_0c46e680(uVar6,&uStack_c0);
    FUN_0c46e680(uVar6,&uStack_74);
  }
  return;
}


