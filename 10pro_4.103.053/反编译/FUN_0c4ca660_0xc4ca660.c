// FUN_0c4ca660 @ 0xc4ca660  (thumb)

undefined4 FUN_0c4ca660(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r4;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined4 *puVar7;
  undefined4 *puVar8;
  code *in_pc;
  char cVar9;
  undefined1 uVar10;
  byte bVar11;
  char cVar12;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  FUN_0c4d4360();
  FUN_0ca4ef40(6,0,0x2cc1fa14,0x2cc1fa08,0x55,param_1[1],param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x58);
  if (UNRECOVERED_JUMPTABLE != (code *)0xc4ca651) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca6a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*UNRECOVERED_JUMPTABLE)();
    return uVar5;
  }
  FUN_0c4c90f4();
  uVar5 = 0xc4c8035;
  pcVar6 = *(code **)(*param_1 + 0x48);
  bVar11 = FUN_0c4c8034 < pcVar6;
  cVar12 = SBORROW4((int)pcVar6,0xc4c8035);
  if (pcVar6 == (code *)0xc4c8035) {
    param_1[0xc] = 0;
    pcVar6 = in_pc;
  }
  else {
    (*pcVar6)(param_1);
  }
  uVar10 = 1;
  cVar9 = '\0';
  piVar3 = (int *)param_1[0x12];
  param_1[99] = 0;
  param_1[0x12] = 0;
  if (piVar3 != (int *)0x0) {
    pcVar6 = *(code **)(*piVar3 + 4);
    (*pcVar6)();
  }
  puVar4 = *(uint **)(param_1[0x52] + 0x78);
  if (cVar9 == cVar12) {
    software_interrupt(0xb480);
  }
  if (!(bool)cVar12) {
    puVar4 = (uint *)func_0x0c520f76(puVar4,param_1[1]);
  }
  if (cVar9 != cVar12) {
    puVar4 = (uint *)func_0x0dc5eeea();
  }
  puVar1 = puVar4;
  if (cVar9 != cVar12) {
    puVar1 = puVar4 + 0x3c0;
    *puVar4 = unaff_r11;
  }
  puVar7 = unaff_r7;
  if ((bool)cVar9) {
    puVar7 = unaff_r7 + (int)puVar1 * 0x10000000;
    unaff_r10 = *unaff_r7;
  }
  if (!(bool)cVar12) {
    puVar1 = (uint *)func_0x0c520f86();
  }
  puVar4 = puVar1;
  if (cVar9 != cVar12) {
    coprocessor_storelong(0,in_cr15,UNRECOVERED_JUMPTABLE + -0xe4);
    puVar4 = puVar1 + 0x3c0;
    *puVar1 = unaff_r11;
  }
  puVar8 = puVar7;
  if ((bool)cVar9) {
    puVar8 = puVar7 + (int)puVar4 * 0x10000000;
    unaff_r10 = *puVar7;
  }
  if (!(bool)cVar12) {
    func_0x0c520f96();
  }
  if (cVar9 != cVar12) {
    software_interrupt(0xcbf038);
  }
  if ((bool)bVar11) {
    unaff_r11 = 0xf00;
  }
  if ((bool)cVar9) {
    bVar11 = (byte)((uint)puVar8 >> 0x11) & 1;
    cVar9 = -1 < (int)((uint)puVar8 >> 0x12);
    uVar10 = (uint)puVar8 >> 0x12 == 0xffffffff;
  }
  if ((bool)cVar9) {
    *unaff_r6 = unaff_r11;
    *unaff_r8 = unaff_r10;
  }
  if ((bool)cVar12) {
    bVar11 = (byte)((uint)puVar8 >> 0x14) & 1;
    unaff_r4 = (undefined4 *)(unaff_r11 ^ (int)puVar8 << 0xc);
    cVar9 = (int)unaff_r4 < 0;
    uVar10 = unaff_r4 == (undefined4 *)0x0;
  }
  iVar2 = func_0x0b7df510();
  if ((bool)cVar9) {
    *unaff_r4 = uVar5;
  }
  if (!(bool)uVar10) {
    unaff_r11 = unaff_r11 - 0xec;
    coprocessor_loadlong(1,in_cr7,unaff_r11);
  }
  if ((bool)bVar11) {
    *(uint *)(iVar2 + -0x9d8) = unaff_r11;
  }
  if (!(bool)uVar10) {
    coprocessor_load(6,in_cr4,unaff_r9 + -0xe8);
  }
  coprocessor_moveto(0,2,1,pcVar6,in_cr5,in_cr11);
  if ((int)((uint)*(byte *)(unaff_r7 + 1) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[3],unaff_r7[1] & 0xfffffffe);
    return *unaff_r7;
  }
  return *unaff_r7;
}


