// FUN_0c3bb368 @ 0xc3bb368  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bb368(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  ushort uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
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
  int iStack_74;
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
  
  iVar1 = watch_stress(param_1,0);
  iStack_cc = -0x150;
  if (iVar1 != 1) {
    iStack_cc = 0x150;
  }
  if (param_3 == (short *)0x0) {
    uVar5 = 200;
    cVar6 = '\x03';
    iStack_c4 = 0xff;
    iVar1 = 0;
    iVar7 = 0;
    iVar8 = 0;
    uStack_c8 = 0;
  }
  else {
    iStack_c4 = (int)param_3[1];
    if (iStack_c4 == 0x7fff) {
      iStack_c4 = 0xff;
    }
    cVar6 = (char)param_3[6];
    iVar7 = (int)*param_3;
    iVar8 = (int)param_3[5];
    if (param_3[4] != 0x7fff) {
      iStack_cc = (int)param_3[4];
    }
    uStack_c8 = *(uint *)(param_3 + 0xc);
    iVar1 = *(int *)(param_3 + 10);
    if (iVar7 == 0x7fff) {
      iVar7 = 0;
    }
    if (iVar8 == 0x7fff) {
      iVar8 = 0;
    }
    if (cVar6 == '\0') {
      cVar6 = '\x03';
    }
    if (uStack_c8 == 0x7fff) {
      uStack_c8 = 0;
    }
    if (iVar1 == 0x7fff) {
      iVar1 = 200;
    }
    uVar5 = (ushort)iVar1;
    iVar1 = *(int *)(param_3 + 0xe);
  }
  puVar2 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6a911d,0x2c6d86f8,0x2c74c670);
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
  if (cVar6 != '\x03') {
    if (cVar6 == '\f') {
      puVar4 = (undefined *)0xc4335dd;
      goto LAB_0c3bb460;
    }
    FUN_0c06b0e8(4,_FUN_0c3bb518,0x2c6d86f8,0x2c74c670,cVar6);
  }
  puVar4 = &UNK_0c4335b9;
LAB_0c3bb460:
  FUN_0c1d9218(&iStack_c0);
  iStack_a0 = iStack_cc;
  iStack_9c = iStack_cc;
  puStack_a4 = &UNK_0c258359;
  puStack_b0 = &UNK_0c4363a9;
  uStack_b4 = 0;
  iStack_c0 = param_1;
  puStack_bc = puVar4;
  puStack_a8 = puVar2;
  iStack_98 = iVar8;
  uStack_94 = (uint)uVar5;
  iStack_90 = -(uStack_c8 & 0xffff);
  healthStepCountDigit2(puVar4);
  FUN_0c1d9218(&iStack_74);
  uStack_68 = 0;
  puStack_64 = &UNK_0c4363a9;
  iStack_4c = iStack_c4;
  puStack_70 = &UNK_0c433625;
  puStack_58 = &UNK_0c258359;
  iStack_74 = param_1;
  puStack_5c = puVar2;
  iStack_54 = iVar7;
  iStack_50 = iVar7;
  uStack_48 = (uint)uVar5;
  iStack_44 = -(uStack_c8 & 0xffff);
  healthStepCountDigit2();
  if (iVar1 == 0) {
    FUN_0c1dbb58(&iStack_c0);
    FUN_0c1dbb58(&iStack_74);
  }
  else {
    FUN_0c46e680(iVar1,&iStack_c0);
    FUN_0c46e680(iVar1,&iStack_74);
  }
  return;
}


