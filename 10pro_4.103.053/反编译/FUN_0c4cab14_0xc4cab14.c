// FUN_0c4cab14 @ 0xc4cab14  (thumb)

undefined4 FUN_0c4cab14(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 *unaff_r4;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char cVar10;
  undefined1 uVar11;
  byte bVar12;
  char cVar13;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  pcVar7 = *(code **)(*(int *)param_1[0x65] + 0x2c);
  (*pcVar7)();
  FUN_0c4c90f4();
  uVar5 = 0xc4c8035;
  pcVar6 = *(code **)(*param_1 + 0x48);
  bVar12 = FUN_0c4c8034 < pcVar6;
  cVar13 = SBORROW4((int)pcVar6,0xc4c8035);
  if (pcVar6 == (code *)0xc4c8035) {
    param_1[0xc] = 0;
    pcVar6 = pcVar7;
  }
  else {
    (*pcVar6)(param_1);
  }
  uVar11 = 1;
  cVar10 = '\0';
  piVar3 = (int *)param_1[0x12];
  param_1[99] = 0;
  param_1[0x12] = 0;
  if (piVar3 != (int *)0x0) {
    pcVar6 = *(code **)(*piVar3 + 4);
    (*pcVar6)();
  }
  puVar4 = *(uint **)(param_1[0x52] + 0x78);
  if (cVar10 == cVar13) {
    software_interrupt(0xb480);
  }
  if (!(bool)cVar13) {
    puVar4 = (uint *)func_0x0c520f76(puVar4,param_1[1]);
  }
  if (cVar10 != cVar13) {
    puVar4 = (uint *)func_0x0dc5eeea();
  }
  puVar1 = puVar4;
  if (cVar10 != cVar13) {
    puVar1 = puVar4 + 0x3c0;
    *puVar4 = unaff_r11;
  }
  puVar8 = unaff_r7;
  if ((bool)cVar10) {
    puVar8 = unaff_r7 + (int)puVar1 * 0x10000000;
    unaff_r10 = *unaff_r7;
  }
  if (!(bool)cVar13) {
    puVar1 = (uint *)func_0x0c520f86();
  }
  puVar4 = puVar1;
  if (cVar10 != cVar13) {
    coprocessor_storelong(0,in_cr15,param_4 + -0xe4);
    puVar4 = puVar1 + 0x3c0;
    *puVar1 = unaff_r11;
  }
  puVar9 = puVar8;
  if ((bool)cVar10) {
    puVar9 = puVar8 + (int)puVar4 * 0x10000000;
    unaff_r10 = *puVar8;
  }
  if (!(bool)cVar13) {
    func_0x0c520f96();
  }
  if (cVar10 != cVar13) {
    software_interrupt(0xcbf038);
  }
  if ((bool)bVar12) {
    unaff_r11 = 0xf00;
  }
  if ((bool)cVar10) {
    bVar12 = (byte)((uint)puVar9 >> 0x11) & 1;
    cVar10 = -1 < (int)((uint)puVar9 >> 0x12);
    uVar11 = (uint)puVar9 >> 0x12 == 0xffffffff;
  }
  if ((bool)cVar10) {
    *unaff_r6 = unaff_r11;
    *unaff_r8 = unaff_r10;
  }
  if ((bool)cVar13) {
    bVar12 = (byte)((uint)puVar9 >> 0x14) & 1;
    unaff_r4 = (undefined4 *)(unaff_r11 ^ (int)puVar9 << 0xc);
    cVar10 = (int)unaff_r4 < 0;
    uVar11 = unaff_r4 == (undefined4 *)0x0;
  }
  iVar2 = func_0x0b7df510();
  if ((bool)cVar10) {
    *unaff_r4 = uVar5;
  }
  if (!(bool)uVar11) {
    unaff_r11 = unaff_r11 - 0xec;
    coprocessor_loadlong(1,in_cr7,unaff_r11);
  }
  if ((bool)bVar12) {
    *(uint *)(iVar2 + -0x9d8) = unaff_r11;
  }
  if (!(bool)uVar11) {
    coprocessor_load(6,in_cr4,unaff_r9 + -0xe8);
  }
  coprocessor_moveto(0,2,1,pcVar6,in_cr5,in_cr11);
  if ((int)((uint)*(byte *)(unaff_r7 + 1) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[3],unaff_r7[1] & 0xfffffffe);
    return *unaff_r7;
  }
  return *unaff_r7;
}


