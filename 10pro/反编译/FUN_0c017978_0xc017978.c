// FUN_0c017978 @ 0xc017978  (thumb)

void FUN_0c017978(char *param_1)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  short *psVar14;
  char *pcVar15;
  int unaff_r5;
  int iVar16;
  int unaff_r6;
  int iVar17;
  int unaff_r7;
  int iVar18;
  uint unaff_r11;
  short sVar19;
  uint in_r12;
  byte bVar20;
  short *psVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  short sStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  short sStack_54;
  undefined2 uStack_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  short sStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  short sStack_38;
  uint uStack_34;
  
  uStack_34 = uRam2ccc0184;
  if (*param_1 < 4) goto LAB_0c017b18;
  unaff_r5 = 0;
  unaff_r11 = (int)*param_1 - 1U & 0xff;
  FUN_0c002550(&sStack_60,0,0x2a);
  psVar14 = &sStack_60;
  in_r12 = 0;
  uVar13 = 0;
  iVar11 = 0;
  iVar8 = 0x28;
  unaff_r6 = unaff_r11 - 1;
  unaff_r7 = unaff_r11 - 2;
  psVar21 = psVar14;
LAB_0c0179be:
  uVar22 = CONCAT44(iVar11,iVar8);
  sVar19 = (short)in_r12;
  sVar12 = (short)uVar13;
  sVar10 = (short)iVar11;
  switch((char)unaff_r5) {
  case '\x01':
    break;
  case '\x02':
    uStack_5c = *(undefined2 *)(param_1 + iVar8 * unaff_r6 + 0xb6);
    uStack_4e = *(undefined2 *)(param_1 + iVar8 * unaff_r7 + 0xb6);
    uStack_40 = *(undefined2 *)(param_1 + iVar8 * (unaff_r11 - 3) + 0xb6);
    goto LAB_0c0179fa;
  case '\x03':
    uStack_5a = (short)(int)((float)(longlong)(int)*(short *)(param_1 + iVar8 * unaff_r11 + 0xae) *
                            26.09582);
    uStack_4c = (short)(int)((float)(longlong)(int)*(short *)(param_1 + iVar8 * unaff_r6 + 0xae) *
                            26.09582);
    uStack_3e = (short)(int)((float)(longlong)(int)*(short *)(param_1 + iVar8 * unaff_r7 + 0xae) *
                            26.09582);
    goto LAB_0c0179fa;
  case '\x04':
    pcVar15 = param_1 + iVar8 * unaff_r11;
    iVar16 = (int)*(short *)(pcVar15 + 0xb0);
    iVar11 = iVar16;
    if (iVar16 < 0x19) {
      pcVar15 = *(char **)(pcVar15 + 0xbc);
      iVar11 = *(int *)(param_1 + iVar8 * unaff_r6 + 0xc0);
    }
    if (iVar16 < 0x19) {
      iVar11 = (int)pcVar15 - iVar11;
    }
    else {
      iVar11 = (int)*(short *)(pcVar15 + 0xae);
    }
    uStack_58 = (short)(int)((float)(longlong)iVar11 * 26.09582);
    iVar11 = 0x28;
    iVar17 = (int)*(short *)(param_1 + unaff_r6 * 0x28 + 0xb0);
    iVar16 = iVar17;
    if (iVar17 < 0x19) {
      iVar11 = *(int *)(param_1 + unaff_r6 * 0x28 + 0xbc);
      iVar16 = *(int *)(param_1 + unaff_r7 * 0x28 + 0xc0);
    }
    if (iVar17 < 0x19) {
      iVar11 = iVar11 - iVar16;
    }
    else {
      iVar11 = (int)*(short *)(param_1 + unaff_r6 * 0x28 + 0xae);
    }
    uStack_4a = (short)(int)((float)(longlong)iVar11 * 26.09582);
    pcVar15 = param_1 + unaff_r7 * 0x28;
    iVar16 = (int)*(short *)(pcVar15 + 0xb0);
    iVar11 = iVar16;
    if (iVar16 < 0x19) {
      pcVar15 = *(char **)(pcVar15 + 0xbc);
      iVar11 = *(int *)(param_1 + (unaff_r11 - 3) * 0x28 + 0xc0);
    }
    if (iVar16 < 0x19) {
      iVar11 = (int)pcVar15 - iVar11;
    }
    else {
      iVar11 = (int)*(short *)(pcVar15 + 0xae);
    }
    uStack_3c = (short)(int)((float)(longlong)iVar11 * 26.09582);
    goto LAB_0c0179fa;
  case '\x05':
    uStack_56 = *(undefined2 *)(param_1 + iVar8 * unaff_r11 + 0xb8);
    uStack_48 = *(undefined2 *)(param_1 + iVar8 * unaff_r6 + 0xb8);
    uStack_3a = *(undefined2 *)(param_1 + iVar8 * unaff_r7 + 0xb8);
    goto LAB_0c0179fa;
  case '\x06':
    sStack_54 = *(short *)(param_1 + iVar8 * unaff_r11 + 0xb4) -
                *(short *)(param_1 + iVar8 * unaff_r6 + 0xb6);
    sStack_46 = *(short *)(param_1 + iVar8 * unaff_r6 + 0xb4) -
                *(short *)(param_1 + iVar8 * unaff_r7 + 0xb6);
    sStack_38 = *(short *)(param_1 + iVar8 * unaff_r7 + 0xb4) -
                *(short *)(param_1 + iVar8 * (unaff_r11 - 3) + 0xb6);
    goto LAB_0c0179fa;
  default:
    sStack_60 = *(short *)(param_1 + iVar8 * unaff_r11 + 0xb4);
    uStack_52 = *(undefined2 *)(param_1 + iVar8 * unaff_r6 + 0xb4);
    uStack_44 = *(undefined2 *)(param_1 + iVar8 * unaff_r7 + 0xb4);
    goto LAB_0c0179fa;
  }
code_r0x0c017b2c:
  iVar8 = (int)uVar22;
  sVar19 = (short)in_r12;
  sVar12 = (short)uVar13;
  sVar10 = (short)((ulonglong)uVar22 >> 0x20);
  uStack_5e = *(undefined2 *)(param_1 + iVar8 * unaff_r11 + 0xb6);
  uStack_50 = *(undefined2 *)(param_1 + iVar8 * unaff_r6 + 0xb6);
  uStack_42 = *(undefined2 *)(param_1 + iVar8 * unaff_r7 + 0xb6);
LAB_0c0179fa:
  sVar3 = *psVar21;
  unaff_r5 = unaff_r5 + 1;
  psVar1 = psVar21 + 7;
  psVar2 = psVar21 + 0xe;
  iVar11 = (int)(short)(sVar10 + sVar3);
  uVar13 = (uint)(short)(sVar12 + *psVar1);
  in_r12 = (uint)(short)(*psVar2 + sVar19);
  psVar21 = psVar21 + 1;
  if (unaff_r5 != 7) goto LAB_0c0179be;
  iVar11 = 0;
  iVar17 = 0;
  iVar8 = 0;
  iVar18 = 0;
  iVar16 = 0;
  bVar20 = 0;
  do {
    sVar4 = psVar14[7] - (short)(sVar12 + *psVar1) / 7;
    sVar6 = *psVar14 - (short)(sVar10 + sVar3) / 7;
    sVar5 = psVar14[0xe] - (short)(*psVar2 + sVar19) / 7;
    bVar20 = bVar20 + 1;
    iVar16 = (int)sVar6 * (int)sVar6 + iVar16;
    iVar8 = (int)sVar4 * (int)sVar6 + iVar8;
    iVar11 = (int)sVar5 * (int)sVar6 + iVar11;
    in_r12 = (uint)bVar20;
    iVar18 = (int)sVar4 * (int)sVar4 + iVar18;
    iVar17 = (int)sVar5 * (int)sVar5 + iVar17;
    psVar14 = psVar14 + 1;
  } while (in_r12 != 7);
  uVar24 = func_0x0c02939c(iVar8);
  uVar9 = func_0x0c029564((float)(longlong)iVar18 * (float)(longlong)iVar16);
  uVar22 = func_0x0c0294b4(uVar9);
  uVar25 = func_0x0c02939c(iVar11);
  unaff_r5 = (int)((ulonglong)uVar25 >> 0x20);
  uVar9 = func_0x0c029564((float)(longlong)iVar17 * (float)(longlong)iVar16);
  uVar23 = func_0x0c0294b4(uVar9);
  uStack_70 = (undefined4)uVar22;
  uStack_6c = (undefined4)((ulonglong)uVar22 >> 0x20);
  param_1 = param_1 + unaff_r11 * 0x28;
  unaff_r7 = (int)((ulonglong)uVar23 >> 0x20);
  unaff_r6 = (int)uVar23;
  uVar22 = func_0x0c02943c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uStack_70,uStack_6c);
  func_0x0c02955c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40590000);
  cVar7 = func_0x0c02938c();
  param_1[0xab] = cVar7;
  uVar22 = func_0x0c02943c((int)uVar25,unaff_r5,unaff_r6,unaff_r7);
  func_0x0c02955c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40590000);
  cVar7 = func_0x0c02938c();
  param_1[0xac] = cVar7;
LAB_0c017b18:
  uVar13 = uRam2ccc0184 ^ uStack_34;
  psVar14 = (short *)0x0;
  if (uVar13 == 0) {
    return;
  }
  psVar21 = (short *)0xc017b2d;
  uVar22 = func_0x0c0294f4();
  goto code_r0x0c017b2c;
}


