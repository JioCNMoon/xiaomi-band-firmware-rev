//  @ 0xc3ee78c  (thumb)

void FUN_0c3ee78c(void)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  char cVar7;
  int iVar8;
  short sVar9;
  uint in_r3;
  int iVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  uint unaff_r7;
  short sVar14;
  int iVar15;
  int unaff_r9;
  short sVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 in_stack_0000000c;
  undefined2 uStack00000010;
  undefined2 uStack00000012;
  undefined2 uStack00000014;
  undefined2 uStack00000016;
  short in_stack_00000018;
  
  in_r3 = in_r3 & 0xff;
  func_0x0c4349c0(&stack0x0000000c);
  iVar8 = 0;
  sVar14 = 0;
  sVar13 = 0;
  sVar16 = 0;
  iVar12 = in_r3 * 0x28 + unaff_r9;
  iVar4 = (in_r3 - 1) * 0x28 + unaff_r9;
  iVar11 = (in_r3 - 2) * 0x28 + unaff_r9;
  psVar6 = (short *)&stack0x0000000c;
  do {
    switch((char)iVar8) {
    case '\x01':
      in_stack_0000000c._2_2_ = *(undefined2 *)(iVar12 + 0xb6);
      psVar6[7] = *(short *)(iVar4 + 0xb6);
      sVar9 = *(short *)(iVar11 + 0xb6);
      break;
    case '\x02':
      uStack00000010 = *(undefined2 *)(iVar4 + 0xb6);
      psVar6[7] = *(short *)(iVar11 + 0xb6);
      sVar9 = *(short *)((in_r3 - 3) * 0x28 + unaff_r9 + 0xb6);
      break;
    case '\x03':
      uStack00000012 = (short)(int)((float)(longlong)(int)*(short *)(iVar12 + 0xae) * 26.09582);
      psVar6[7] = (short)(int)((float)(longlong)(int)*(short *)(iVar4 + 0xae) * 26.09582);
code_r0x0c3ee960:
      iVar15 = (int)*(short *)(iVar11 + 0xae);
      goto code_r0x0c3ee9e2;
    case '\x04':
      iVar10 = (int)*(short *)(iVar12 + 0xb0);
      iVar15 = iVar10;
      if (iVar10 < 0x19) {
        iVar15 = *(int *)(iVar12 + 0xbc);
        unaff_r7 = *(uint *)(iVar4 + 0xc0);
      }
      if (iVar10 < 0x19) {
        iVar15 = iVar15 - unaff_r7;
      }
      else {
        iVar15 = (int)*(short *)(iVar12 + 0xae);
      }
      uStack00000014 = (short)(int)((float)(longlong)iVar15 * 26.09582);
      iVar10 = (int)*(short *)(iVar4 + 0xb0);
      iVar15 = iVar10;
      if (iVar10 < 0x19) {
        iVar15 = *(int *)(iVar4 + 0xbc);
        unaff_r7 = *(uint *)(iVar11 + 0xc0);
      }
      if (iVar10 < 0x19) {
        iVar15 = iVar15 - unaff_r7;
      }
      else {
        iVar15 = (int)*(short *)(iVar4 + 0xae);
      }
      psVar6[7] = (short)(int)((float)(longlong)iVar15 * 26.09582);
      if (0x18 < *(short *)(iVar11 + 0xb0)) goto code_r0x0c3ee960;
      iVar15 = *(int *)(iVar11 + 0xbc) - *(int *)((in_r3 - 3) * 0x28 + unaff_r9 + 0xc0);
code_r0x0c3ee9e2:
      sVar9 = (short)(int)((float)(longlong)iVar15 * 26.09582);
      break;
    case '\x05':
      uStack00000016 = *(undefined2 *)(iVar12 + 0xb8);
      psVar6[7] = *(short *)(iVar4 + 0xb8);
      sVar9 = *(short *)(iVar11 + 0xb8);
      break;
    case '\x06':
      in_stack_00000018 = *(short *)(iVar12 + 0xb4) - *(short *)(iVar4 + 0xb6);
      psVar6[7] = *(short *)(iVar4 + 0xb4) - *(short *)(iVar11 + 0xb6);
      sVar9 = *(short *)(iVar11 + 0xb4) - *(short *)((in_r3 - 3) * 0x28 + unaff_r9 + 0xb6);
      break;
    default:
      *psVar6 = *(short *)(iVar12 + 0xb4);
      psVar6[7] = *(short *)(iVar4 + 0xb4);
      sVar9 = *(short *)(iVar11 + 0xb4);
    }
    psVar6[0xe] = sVar9;
    sVar16 = *psVar6 + sVar16;
    unaff_r7 = (uint)(ushort)psVar6[7];
    iVar8 = iVar8 + 1;
    sVar13 = sVar13 + psVar6[7];
    sVar14 = sVar9 + sVar14;
    psVar6 = psVar6 + 1;
    if (iVar8 == 7) {
      iVar15 = 0;
      iVar11 = 0;
      iVar8 = 0;
      iVar12 = 0;
      iVar4 = 0;
      cVar7 = '\a';
      psVar6 = (short *)&stack0x0000000c;
      do {
        cVar7 = cVar7 + -1;
        sVar9 = psVar6[7] - sVar13 / 7;
        sVar1 = *psVar6 - sVar16 / 7;
        sVar2 = psVar6[0xe] - sVar14 / 7;
        iVar4 = (int)sVar1 * (int)sVar1 + iVar4;
        iVar12 = (int)sVar9 * (int)sVar9 + iVar12;
        iVar11 = (int)sVar2 * (int)sVar2 + iVar11;
        iVar8 = (int)sVar9 * (int)sVar1 + iVar8;
        iVar15 = (int)sVar2 * (int)sVar1 + iVar15;
        psVar6 = psVar6 + 1;
      } while (cVar7 != '\0');
      uVar5 = func_0x0c486028((float)(longlong)iVar12 * (float)(longlong)iVar4);
      uVar17 = func_0x0c489214(uVar5);
      uVar5 = func_0x0c486028((float)(longlong)iVar11 * (float)(longlong)iVar4);
      uVar18 = func_0x0c489214(uVar5);
      iVar4 = in_r3 * 0x28 + unaff_r9;
      uVar19 = func_0x0c486004(iVar8);
      uVar17 = func_0x0c48632c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar17,
                               (int)((ulonglong)uVar17 >> 0x20));
      func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40590000);
      uVar3 = func_0x0c486638();
      *(undefined1 *)(iVar4 + 0xab) = uVar3;
      uVar17 = func_0x0c486004(iVar15);
      uVar17 = func_0x0c48632c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                               (int)((ulonglong)uVar18 >> 0x20));
      func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40590000);
      uVar3 = func_0x0c486638();
      *(undefined1 *)(iVar4 + 0xac) = uVar3;
      return;
    }
  } while( true );
}


