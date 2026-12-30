// FUN_0c57fd50 @ 0xc57fd50  (thumb)

/* WARNING: Instruction at (ram,0x0c57fe44) overlaps instruction at (ram,0x0c57fe42)
    */
/* WARNING: Removing unreachable block (ram,0x0c57fe78) */
/* WARNING: Removing unreachable block (ram,0x0c57fe8a) */

void FUN_0c57fd50(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  undefined1 *unaff_r9;
  uint unaff_r10;
  uint uVar14;
  uint unaff_r11;
  uint uVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  char cVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  bool bVar21;
  char cVar22;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 uVar23;
  
code_r0x0c57fd50:
  puVar2 = (uint *)func_0x0c4c9188(param_1,param_2,param_3,param_4);
LAB_0c57fd54:
  unaff_r6 = unaff_r6 + 1;
LAB_0c57fcfe:
  while( true ) {
    uVar12 = unaff_r6 & 0xff;
    uVar13 = uVar12 - 1;
    uVar20 = 5 < uVar13;
    cVar22 = SBORROW4(uVar13,6);
    uVar19 = (int)(uVar12 - 7) < 0;
    if (uVar13 < 7) break;
    uVar10 = func_0x0c4c94c0(unaff_r4);
    puVar2 = (uint *)func_0x0c4c8420(uVar10,0x128);
    unaff_r6 = 1;
  }
  puVar17 = (undefined8 *)((uint)*(byte *)(uVar12 + 0xc57fd0b) * 2 + 0xc57fd0c);
  switch(uVar12) {
  case 1:
    goto code_r0x0c57fdb2;
  case 2:
    unaff_r10 = func_0x0c4c7e80(unaff_r4);
    func_0x0c4c8238();
    func_0x0c4c8f10(unaff_r10,2,0);
    func_0x0c4c8fa8(unaff_r10,8,0);
    func_0x0c4c8388(unaff_r10,4,0);
    func_0x0c4c7cb0(unaff_r10,1,0);
    *(undefined2 *)(unaff_r7 + 6) = 0x4343;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x43;
    func_0x0c4c8ed0(unaff_r10,unaff_r7[6],0);
    param_3 = 0;
    puVar2 = (uint *)func_0x0c4c9188(unaff_r10,2,0,0xf6);
    goto LAB_0c57fd54;
  default:
    param_1 = func_0x0c4c8f30(unaff_r4);
    uVar10 = Keyboard();
    func_0x0c4c8e78(param_1,uVar10,0);
    *(undefined2 *)(unaff_r7 + 5) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0x66;
    func_0x0c4c8a70(param_1,unaff_r7[5],0);
    unaff_r10 = param_1;
    if (unaff_r6 == 3) goto code_r0x0c5802ca;
    param_4 = 0x101;
    param_3 = 0xe5;
    param_2 = 1;
    goto code_r0x0c57fd50;
  case 5:
    goto code_r0x0c57fe56;
  case 6:
    puVar6 = unaff_r4;
    break;
  case 7:
    puVar5 = puVar2;
    if ((bool)uVar19) {
      puVar5 = (uint *)((int)puVar2 * -3);
      *puVar2 = param_3;
    }
    func_0x0c4c81e0(puVar5);
    *puVar17 = in_d18;
    puVar17[1] = in_d19;
    puVar17[2] = in_d20;
    puVar17[3] = in_d21;
    puVar17 = (undefined8 *)((int)puVar17 + extraout_r1);
    *(char *)(param_3 + 6) = (char)unaff_r4;
    uVar10 = 0xc57fe42;
    puVar6 = (undefined4 *)func_0x0c27db68();
    if ((bool)uVar19) {
      *puVar6 = uVar10;
      puVar6 = (undefined4 *)((int)puVar6 - (param_3 >> 0xe));
    }
  }
  func_0x0c2fde48(puVar6);
                    /* WARNING: Could not recover jumptable at 0x0c57fe4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)cVar22) {
    (*(code *)((uint)unaff_r4 & 0xfffffffe | 0xc57fe))();
    return;
  }
  func_0x0bf7db76();
  param_3 = (uint)*(byte *)(uVar13 + (int)unaff_r7 * -0x1000);
code_r0x0c57fe56:
  func_0x0c0bde5a(unaff_r4);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  *(char *)(param_3 + 6) = (char)unaff_r4;
  iVar7 = func_0x0bcfdb8a();
  if ((bool)uVar19) {
    iVar7 = iVar7 * -0xf;
  }
  func_0x0c4c8248(iVar7,0x18);
  coprocessor_function2(7,5,2,in_cr15,in_cr4,in_cr7);
  uVar23 = func_0x0ab3dbac(unaff_r10,uVar13,uVar13);
                    /* WARNING: Could not recover jumptable at 0x0c57fe84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)cVar22) {
    (*(code *)(unaff_r10 & 0xfffffffe | 0x4f000000))();
    return;
  }
  cVar18 = '\0';
  uVar10 = 0xc57fe93;
  func_0x0c4c9188((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0);
  coprocessor_moveto(7,4,2,uVar10,in_cr12,in_cr15);
  if (cVar18 == cVar22) {
    software_interrupt(0x102cbd);
  }
  bVar21 = (undefined4 *)0xd2 < unaff_r4;
  if (bVar21) {
    puVar16 = &stack0x00000100;
    coprocessor_load(7,in_cr14,&stack0x00000000);
    register0x00000054 = (BADSPACEBASE *)&stack0x00000360;
    coprocessor_load(0xe,in_cr14,puVar16);
    bVar21 = (bool)((byte)((uint)unaff_r4 >> 0x1b) & 1);
  }
  if (bVar21) {
    unaff_r11 = (uint)register0x00000054 & (unaff_r8 >> 2 | unaff_r8 << 0x1e);
  }
  *(uint *)register0x00000054 = *(uint *)(unaff_r5 + 4);
  FUN_0c130d20(6,0x2cbdeeb8,0x2cbde740,0x2cd3af10);
  uVar12 = *(uint *)(unaff_r5 + 4);
  uVar13 = uVar12 / 0x3c;
  *unaff_r7 = uVar13;
  uVar12 = Keyboard(0x2010d0d8,extraout_r1_00,uVar13,uVar12 * -0x77777777);
  unaff_r7[1] = uVar12;
  uVar12 = Keyboard(0x2010cef8);
  *(uint *)register0x00000054 = uVar12;
  FUN_0c57b760(unaff_r10,1,*unaff_r7,unaff_r7[1]);
  FUN_0c5872dc();
  func_0x0c4c8980(unaff_r7 + 0xb,unaff_r6);
  func_0x0c4c8980(unaff_r7 + 0x16,unaff_r6,0x40);
  unaff_r7[9] = unaff_r6;
  unaff_r7[8] = *(char *)(unaff_r5 + 0x13) * 900 + *(int *)(unaff_r5 + 8);
  FUN_0c134a70(unaff_r7 + 8,unaff_r7 + 0xb);
  iVar7 = FUN_0c3fb858();
  if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
    *(uint *)register0x00000054 = unaff_r7[0xd];
    FUN_0c12a8bc(unaff_r7 + 0x16,0x40,0x2cbe5ea4,unaff_r7[0xc]);
  }
  else {
    *(uint *)register0x00000054 = unaff_r7[0xc];
    FUN_0c12a8bc(unaff_r7 + 0x16,0x40,0x2cbe5ea4,unaff_r7[0xd]);
  }
  func_0x0c4c9490(unaff_r11,unaff_r7 + 0x16);
  func_0x0c4c8980(unaff_r7 + 0x26,0,0x40);
  unaff_r7[9] = 0;
  unaff_r7[8] = *(char *)(unaff_r5 + 0x13) * 900 + *(int *)(unaff_r5 + 0xc);
  FUN_0c134a70(unaff_r7 + 8,unaff_r7 + 0xb);
  iVar7 = FUN_0c3fb858();
  if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
    *(uint *)register0x00000054 = unaff_r7[0xd];
    FUN_0c12a8bc(unaff_r7 + 0x26,0x40,0x2cbe5ea4,unaff_r7[0xc]);
  }
  else {
    *(uint *)register0x00000054 = unaff_r7[0xc];
    FUN_0c12a8bc(unaff_r7 + 0x26,0x40,0x2cbe5ea4,unaff_r7[0xd]);
  }
  uVar12 = 0;
  func_0x0c4c9490(unaff_r7[2],unaff_r7 + 0x26);
  *(undefined2 *)(unaff_r7 + 7) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0;
  uVar10 = FUN_0c57a7a8(unaff_r7 + 7);
  if (*(int *)(unaff_r9 + 0x5a0) == 0) {
    uVar12 = unaff_r7[3];
    func_0x0c4c8a30(uVar12);
    pcVar8 = (char *)FUN_0c57a6ac();
    if (*pcVar8 != '\x01') {
      FUN_0c57f56c(uVar12,2,0,*(undefined1 *)((int)unaff_r7 + 0x1d));
      FUN_0c57f56c(uVar12,3,0,*(undefined1 *)((int)unaff_r7 + 0x1e));
      goto LAB_0c5800c6;
    }
    uVar12 = 0;
    uVar13 = 0;
    cVar22 = '\0';
    uVar15 = 0;
    goto LAB_0c580088;
  }
  puVar11 = unaff_r9 + *(int *)(unaff_r9 + 0x5a0) * 0xc;
  uVar15 = 0;
  uVar13 = 0;
  cVar22 = '\0';
  do {
    switch(*unaff_r9) {
    case 0:
      cVar22 = cVar22 + '\x01';
      uVar13 = (*(int *)(unaff_r9 + 8) + uVar13) - *(int *)(unaff_r9 + 4);
      break;
    case 1:
      uVar15 = (*(int *)(unaff_r9 + 8) + uVar15) - *(int *)(unaff_r9 + 4);
      break;
    case 2:
      uVar12 = (*(int *)(unaff_r9 + 8) + uVar12) - *(int *)(unaff_r9 + 4);
      break;
    case 3:
      uVar10 = func_0x0add1198(uVar10,*(undefined4 *)(unaff_r9 + 8));
    }
    unaff_r9 = unaff_r9 + 0xc;
  } while (unaff_r9 != puVar11);
  func_0x0c4c8a30(unaff_r7[3]);
  pcVar8 = (char *)FUN_0c57a6ac();
  uVar15 = uVar15 / 0x3c;
  uVar12 = uVar12 / 0x3c;
  if (*pcVar8 == '\x01') {
LAB_0c580088:
    FUN_0c57f56c(unaff_r7[3],1,0,(char)unaff_r7[7]);
  }
  uVar14 = unaff_r7[3];
  FUN_0c57f56c(uVar14,2,uVar15,*(undefined1 *)((int)unaff_r7 + 0x1d));
  FUN_0c57f56c(uVar14,3,uVar12,*(undefined1 *)((int)unaff_r7 + 0x1e));
  if (cVar22 != '\0') {
    FUN_0c57f56c(unaff_r7[3],0,uVar13 / 0x3c,cVar22);
  }
LAB_0c5800c6:
  iVar7 = FUN_0c567bec();
  if ((iVar7 == 1) || (*(char *)(unaff_r5 + 0x10) != '\0')) {
    FUN_0c57f7e4(unaff_r7[3],0);
  }
  iVar7 = FUN_0c567bf8();
  if ((iVar7 == 1) || (*(char *)(unaff_r5 + 0x11) != '\0')) {
    FUN_0c57f7e4(unaff_r7[3],1);
  }
  uVar12 = (uint)*(byte *)(unaff_r5 + 0x12);
  if ((uVar12 - 1 & 0xff) < 0xfe) {
    FUN_0c57f7e4(unaff_r7[3],2);
    uVar12 = (uint)*(byte *)(unaff_r5 + 0x12);
  }
  bVar1 = *(byte *)(unaff_r5 + 0x10);
  *(uint *)((int)register0x00000054 + 4) = (uint)*(byte *)(unaff_r5 + 0x11);
  *(uint *)((int)register0x00000054 + 8) = uVar12;
  *(uint *)register0x00000054 = (uint)bVar1;
  FUN_0c130d20(6,0x2cbdeed8,0x2cbde740,0x2cd3aee8);
  iVar7 = FUN_0c57a6ac();
  if ((*(char *)(iVar7 + 0xa0) != '\x01') && (*(short *)(unaff_r5 + 0x1c) == 0)) {
    iVar7 = func_0x0c4c86e0(unaff_r4,6);
    iVar9 = func_0x0c4c86e0(unaff_r4,7);
    if (iVar7 != 0) {
      func_0x0c4c8de8(iVar7);
    }
    if (iVar9 != 0) {
      func_0x0c4c8de8(iVar9);
    }
    return;
  }
  iVar7 = func_0x0c4c86e0(unaff_r4,6);
  if (iVar7 == 0) {
    iVar7 = FUN_0c57e634(unaff_r4);
    func_0x0c4c8420(iVar7,0x128);
  }
  func_0x0c4c8a30(iVar7);
  func_0x0c4c8960(iVar7,2);
  iVar9 = func_0x0c4c86e0(unaff_r4,7);
  if (iVar9 == 0) {
    iVar9 = func_0x0c4c81e0(unaff_r4,0);
    func_0x0c4c8628(iVar9,0x128,1);
  }
  func_0x0c4c8770(iVar9,0);
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x43;
  *(undefined2 *)(unaff_r7 + 7) = 0x4343;
  func_0x0c4c8cb8(iVar9,unaff_r7[7],0);
  uVar12 = unaff_r7[3];
  *(uint *)register0x00000054 = 0x1d;
  func_0x0c4c8ef0(iVar9,uVar12,0xe,0);
  uRam2011d612 = *(ushort *)(unaff_r5 + 0x24);
  *(uint *)((int)register0x00000054 + 4) = (uint)uRam2011d612;
  uRam2011d614 = *(ushort *)(unaff_r5 + 0x26);
  *(uint *)((int)register0x00000054 + 8) = (uint)uRam2011d614;
  *(uint *)register0x00000054 = (uint)*(ushort *)(unaff_r5 + 0x1c);
  FUN_0c130d20(6,0x2cbdef04,0x2cbde740,0x2cd3af10);
  FUN_0c57f7e4(iVar7,3,*(undefined2 *)(unaff_r5 + 0x1c));
  *(uint *)register0x00000054 = 0x1c;
  func_0x0c4c8ef0(iVar7,iVar9,0xe,0);
  uVar10 = func_0x0c4c8d58(iVar7,0);
  func_0x0c4c7fa0(uVar10,0x2cbdef38);
  func_0x0c4c8960(uVar10,0x4000);
  iVar9 = FUN_0c3fb858();
  if ((iVar9 == 9) || (iVar9 = FUN_0c3fb858(), iVar9 == 0x12)) {
    func_0x0c4c7bf0(uVar10,0x708);
    func_0x0c4c9188(uVar10,8,0xffffff08,0);
  }
  else {
    func_0x0c4c9188(uVar10,7,0xf8,0);
  }
  iVar9 = func_0x0c4c7a40(0x4a8);
  if (iVar9 == 0) {
    FUN_0c130d20(3,0x2cbdd3e8,0x2cbde740,0x2cd3af10);
  }
  else {
    func_0x0c4c89d0();
  }
  func_0x0c4c83f0(iVar7,&UNK_0c63e115,7,iVar9);
  func_0x0c4c83f0(iVar7,&UNK_0c63e5ad,0x24,iVar9);
  return;
code_r0x0c5802ca:
  param_3 = 0;
  puVar2 = (uint *)func_0x0c4c9188(param_1,1,0,0x101);
  unaff_r6 = 4;
  goto LAB_0c57fcfe;
code_r0x0c57fdb2:
  uVar12 = func_0x0a6bbdd8(unaff_r4);
  if ((bool)uVar20) {
    unaff_r4 = (undefined4 *)(unaff_r10 + 0x8200000);
  }
                    /* WARNING: Could not recover jumptable at 0x0c57fdbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)cVar22) {
    (*(code *)((uint)unaff_r4 | 0xc57fd))();
    return;
  }
  coprocessor_load2(7,in_cr15,param_3);
  if ((bool)uVar20) {
    unaff_r4 = (undefined4 *)(uVar12 & 0x5000000);
  }
  iVar7 = func_0x0d4fdaf2(uVar12,0x11,param_3 - 0x120);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  puVar17 = (undefined8 *)((int)puVar17 + iVar7);
  iVar7 = func_0x0aa7db00(iVar7,4,0);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  puVar17 = (undefined8 *)((int)puVar17 + iVar7);
  iVar7 = func_0x0c7fdb0c(iVar7,0xb2,0x10);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  puVar17 = (undefined8 *)((int)puVar17 + iVar7);
  iVar7 = func_0x0a77db18(iVar7,4,0x10);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  puVar17 = (undefined8 *)((int)puVar17 + iVar7);
  coprocessor_storelong2(7,in_cr15,0x123);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  puVar17 = (undefined8 *)((int)puVar17 + iVar7);
  iVar7 = func_0x0c4c7c60(iVar7,3,0x10);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  puVar17 = (undefined8 *)((int)puVar17 + iVar7);
  func_0x0c4c80a0(iVar7,2,0x10);
  *puVar17 = in_d20;
  puVar17[1] = in_d21;
  puVar17[2] = in_d22;
  param_3 = 0x10;
  bVar21 = false;
  pbVar3 = (byte *)func_0x0b97db4a();
  if ((bool)uVar20) {
    param_3 = (uint)pbVar3 & 0x74000001;
  }
  pbVar4 = pbVar3;
  if (bVar21) {
    pbVar4 = pbVar3 + param_3 * -4;
    param_3 = (uint)*pbVar3;
  }
  puVar2 = (uint *)func_0x0c4c9188(pbVar4);
  goto LAB_0c57fd54;
}


