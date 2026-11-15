//  @ 0xc3ee990  (thumb)

void FUN_0c3ee990(int param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  short *psVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  short unaff_r6;
  uint unaff_r7;
  short unaff_r8;
  int iVar11;
  int unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  short in_r12;
  int in_lr;
  undefined8 uVar12;
  undefined8 uVar13;
  float in_s14;
  int in_s15;
  undefined8 uVar14;
  int iStack00000004;
  undefined2 uStack00000014;
  
code_r0x0c3ee990:
  uStack00000014 = (undefined2)in_s15;
  iVar8 = (int)*(short *)(param_1 + 0xb0);
  iVar9 = iVar8;
  if (iVar8 < 0x19) {
    iVar9 = *(int *)(param_1 + 0xbc);
    unaff_r7 = *(uint *)(unaff_r4 + 0xc0);
  }
  if (iVar8 < 0x19) {
    iVar9 = iVar9 - unaff_r7;
  }
  else {
    iVar9 = (int)*(short *)(param_1 + 0xae);
  }
  param_2[7] = (short)(int)((float)(longlong)iVar9 * in_s14);
  if (0x18 < *(short *)(unaff_r4 + 0xb0)) goto LAB_0c3ee960;
  iVar9 = *(int *)(unaff_r4 + 0xbc) - *(int *)(in_lr * (unaff_r10 + -3) + unaff_r9 + 0xc0);
  do {
    iVar9 = (int)((float)(longlong)iVar9 * in_s14);
code_r0x0c3ee9f6:
    sVar7 = (short)iVar9;
    psVar5 = param_2;
LAB_0c3ee7e4:
    psVar5[0xe] = sVar7;
    param_2 = psVar5 + 1;
    in_r12 = *psVar5 + in_r12;
    unaff_r7 = (uint)(ushort)psVar5[7];
    param_3 = param_3 + 1;
    unaff_r6 = unaff_r6 + psVar5[7];
    unaff_r8 = sVar7 + unaff_r8;
    if (param_3 == 7) {
      iVar11 = 0;
      iVar8 = 0;
      iStack00000004 = 0;
      iVar10 = 0;
      iVar9 = 0;
      cVar6 = '\a';
      do {
        cVar6 = cVar6 + -1;
        sVar7 = unaff_r11[7] - unaff_r6 / 7;
        sVar1 = *unaff_r11 - in_r12 / 7;
        sVar2 = unaff_r11[0xe] - unaff_r8 / 7;
        iVar9 = (int)sVar1 * (int)sVar1 + iVar9;
        iVar10 = (int)sVar7 * (int)sVar7 + iVar10;
        iVar8 = (int)sVar2 * (int)sVar2 + iVar8;
        iStack00000004 = (int)sVar7 * (int)sVar1 + iStack00000004;
        iVar11 = (int)sVar2 * (int)sVar1 + iVar11;
        unaff_r11 = unaff_r11 + 1;
      } while (cVar6 != '\0');
      uVar4 = func_0x0c486028((float)(longlong)iVar10 * (float)(longlong)iVar9);
      uVar12 = func_0x0c489214(uVar4);
      uVar4 = func_0x0c486028((float)(longlong)iVar8 * (float)(longlong)iVar9);
      uVar13 = func_0x0c489214(uVar4);
      iVar9 = unaff_r10 * 0x28 + unaff_r9;
      uVar14 = func_0x0c486004(iStack00000004);
      uVar12 = func_0x0c48632c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,
                               (int)((ulonglong)uVar12 >> 0x20));
      func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40590000);
      uVar3 = func_0x0c486638();
      *(undefined1 *)(iVar9 + 0xab) = uVar3;
      uVar12 = func_0x0c486004(iVar11);
      uVar12 = func_0x0c48632c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                               (int)((ulonglong)uVar13 >> 0x20));
      func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x40590000);
      uVar3 = func_0x0c486638();
      *(undefined1 *)(iVar9 + 0xac) = uVar3;
      return;
    }
    switch((char)param_3) {
    case '\x01':
      psVar5[8] = *(short *)(param_1 + 0xb6);
      sVar7 = *(short *)(unaff_r4 + 0xb6);
      psVar5 = param_2;
      goto LAB_0c3ee7e4;
    case '\x02':
      psVar5[8] = *(short *)(unaff_r4 + 0xb6);
      sVar7 = *(short *)(in_lr * (unaff_r10 + -3) + unaff_r9 + 0xb6);
      psVar5 = param_2;
      goto LAB_0c3ee7e4;
    case '\x03':
      in_s14 = 26.09582;
      psVar5[8] = (short)(int)((float)(longlong)(int)*(short *)(param_1 + 0xae) * 26.09582);
LAB_0c3ee960:
      iVar9 = (int)*(short *)(unaff_r4 + 0xae);
      break;
    case '\x04':
      iVar8 = (int)*(short *)(unaff_r5 + 0xb0);
      in_s14 = 26.09582;
      iVar9 = iVar8;
      if (iVar8 < 0x19) {
        iVar9 = *(int *)(unaff_r5 + 0xbc);
        unaff_r7 = *(uint *)(param_1 + 0xc0);
      }
      if (iVar8 < 0x19) {
        iVar9 = iVar9 - unaff_r7;
      }
      else {
        iVar9 = (int)*(short *)(unaff_r5 + 0xae);
      }
      in_s15 = (int)((float)(longlong)iVar9 * 26.09582);
      goto code_r0x0c3ee990;
    case '\x05':
      psVar5[8] = *(short *)(param_1 + 0xb8);
      sVar7 = *(short *)(unaff_r4 + 0xb8);
      psVar5 = param_2;
      goto LAB_0c3ee7e4;
    case '\x06':
      goto code_r0x0c3eea0e;
    default:
      *param_2 = *(short *)(unaff_r5 + 0xb4);
      psVar5[8] = *(short *)(param_1 + 0xb4);
      sVar7 = *(short *)(unaff_r4 + 0xb4);
      psVar5 = param_2;
      goto LAB_0c3ee7e4;
    }
  } while( true );
code_r0x0c3eea0e:
  psVar5[8] = *(short *)(param_1 + 0xb4) - *(short *)(unaff_r4 + 0xb6);
  iVar9 = (uint)*(ushort *)(unaff_r4 + 0xb4) -
          (uint)*(ushort *)(in_lr * (unaff_r10 + -3) + unaff_r9 + 0xb6);
  goto code_r0x0c3ee9f6;
}


