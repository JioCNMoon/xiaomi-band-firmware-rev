// FUN_0c017ee4 @ 0xc017ee4  (thumb)

int FUN_0c017ee4(char *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  undefined4 uVar7;
  short *psVar8;
  short *extraout_r1;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_r8;
  short *unaff_r9;
  short *psVar15;
  short sVar16;
  int in_r12;
  int iVar17;
  undefined8 uVar18;
  short sStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  short sStack_46;
  short sStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  short sStack_36;
  uint uStack_34;
  
  iVar13 = (int)(char)(*param_1 + -1);
  uStack_34 = uRam2ccc0184;
  iVar14 = iVar13 + -2;
  iVar11 = iVar13 + -1;
  sVar1 = *(short *)(param_1 + iVar14 * 0x28 + 0xae);
  sVar2 = *(short *)(param_1 + iVar13 * 0x28 + 0xae);
  sVar3 = *(short *)(param_1 + iVar11 * 0x28 + 0xae);
  if ((6 < (((int)sVar2 + (int)sVar3) - (int)sVar1) + 3U) || (param_1[iVar11 * 0x28 + 0xa8] != '\0')
     ) {
    iVar12 = 0;
    goto LAB_0c018040;
  }
  iVar12 = 0;
  if (param_1[iVar11 * 0x28 + 0xac] < 'Q') goto LAB_0c018040;
  if (param_1[1] + 1 < (int)*(short *)(param_1 + iVar13 * 0x28 + 0xb0)) goto LAB_0c018040;
  if (*(short *)(param_1 + iVar11 * 0x28 + 0xb6) + 2 < 0 !=
      SCARRY4((int)*(short *)(param_1 + iVar11 * 0x28 + 0xb6),2)) goto LAB_0c018040;
  unaff_r8 = (int)*(short *)(param_1 + iVar11 * 0x28 + 0xb4);
  if (unaff_r8 <= *(short *)(param_1 + iVar13 * 0x28 + 0xb4)) goto LAB_0c018040;
  FUN_0c002550(&sStack_50,0,0x1c);
  psVar8 = &sStack_50;
  uVar10 = 0;
  in_r12 = 0;
  iVar17 = 0;
  unaff_r9 = psVar8;
LAB_0c017f82:
  sVar9 = (short)uVar10;
  sVar16 = (short)in_r12;
  sVar5 = (short)unaff_r8;
  psVar15 = unaff_r9;
  switch((char)iVar17) {
  case '\x01':
    break;
  case '\x02':
    uStack_4c = *(undefined2 *)(param_1 + iVar14 * 0x28 + 0xb6);
    uStack_3e = *(undefined2 *)(param_1 + (iVar13 + -3) * 0x28 + 0xb6);
    goto LAB_0c017fa8;
  case '\x03':
    uStack_4a = (short)(int)((float)(longlong)((int)sVar2 + (int)sVar3) * 26.09582);
    uStack_3c = (short)(int)((float)(longlong)(int)sVar1 * 26.09582);
    goto LAB_0c017fa8;
  case '\x04':
    uStack_48 = (short)(int)((float)(longlong)
                                    (*(int *)(param_1 + iVar11 * 0x28 + 0xbc) -
                                    *(int *)(param_1 + iVar14 * 0x28 + 0xc0)) * 26.09582);
    uStack_3a = (short)(int)((float)(longlong)
                                    (*(int *)(param_1 + iVar14 * 0x28 + 0xbc) -
                                    *(int *)(param_1 + (iVar13 + -3) * 0x28 + 0xc0)) * 26.09582);
    goto LAB_0c017fa8;
  case '\x05':
    sStack_46 = sVar5 - *(short *)(param_1 + iVar13 * 0x28 + 0xb6);
    uStack_38 = *(undefined2 *)(param_1 + iVar14 * 0x28 + 0xb8);
    goto LAB_0c017fa8;
  case '\x06':
    sStack_44 = sVar5 - *(short *)(param_1 + iVar14 * 0x28 + 0xb6);
    sStack_36 = *(short *)(param_1 + iVar14 * 0x28 + 0xb4) -
                *(short *)(param_1 + (iVar13 + -3) * 0x28 + 0xb6);
    goto LAB_0c017fa8;
  default:
    sStack_50 = sVar5;
    uStack_42 = *(undefined2 *)(param_1 + iVar14 * 0x28 + 0xb4);
    goto LAB_0c017fa8;
  }
code_r0x0c018054:
  sVar9 = (short)uVar10;
  sVar16 = (short)in_r12;
  uStack_4e = *(undefined2 *)(param_1 + iVar13 * 0x28 + 0xb6);
  uStack_40 = *(undefined2 *)(param_1 + iVar14 * 0x28 + 0xb6);
  psVar15 = unaff_r9;
LAB_0c017fa8:
  unaff_r9 = psVar15 + 1;
  iVar17 = iVar17 + 1;
  in_r12 = (int)(short)(*psVar15 + sVar16);
  uVar10 = (uint)(short)(psVar15[7] + sVar9);
  if (iVar17 != 7) goto LAB_0c017f82;
  iVar17 = 0;
  sVar5 = (short)(*psVar15 + sVar16) / 7;
  param_1 = (char *)0x0;
  iVar13 = 0;
  in_r12 = (int)sVar5;
  do {
    cVar6 = (char)iVar12 + '\x01';
    sVar4 = *psVar8 - sVar5;
    iVar14 = (uint)(ushort)psVar8[7] - (int)((short)(psVar15[7] + sVar9) / 7);
    iVar13 = (int)sVar4 * (int)sVar4 + iVar13;
    sVar16 = (short)iVar14;
    iVar17 = (int)sVar16 * (int)sVar4 + iVar17;
    param_1 = param_1 + (int)sVar16 * (int)sVar16;
    iVar12 = (int)cVar6;
    psVar8 = psVar8 + 1;
  } while (cVar6 != '\a');
  uVar18 = func_0x0c02939c(iVar17);
  unaff_r9 = (short *)((ulonglong)uVar18 >> 0x20);
  unaff_r8 = (int)uVar18;
  uVar7 = func_0x0c029564((float)(longlong)iVar13 * (float)(longlong)(int)param_1);
  uVar18 = func_0x0c0294b4(uVar7);
  uVar18 = func_0x0c02943c(unaff_r8,unaff_r9,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  func_0x0c02955c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x40590000);
  cVar6 = func_0x0c02938c();
  iVar12 = (int)cVar6;
LAB_0c018040:
  uVar10 = uRam2ccc0184 ^ uStack_34;
  if (uVar10 == 0) {
    return iVar12;
  }
  iVar17 = 0xc018055;
  func_0x0c0294f4();
  psVar8 = extraout_r1;
  goto code_r0x0c018054;
}


