//  @ 0xc3ee7fc  (thumb)

void FUN_0c3ee7fc(int param_1,short *param_2,uint param_3,int param_4)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int iVar9;
  uint unaff_r7;
  int iVar10;
  int iVar11;
  int unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  int in_r12;
  int iVar12;
  int in_lr;
  char in_ZR;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack00000004;
  
  do {
    if (in_ZR != '\0') {
      iVar9 = (int)(short)unaff_r6 / (int)param_3;
      iVar10 = (int)(short)param_4 / (int)param_3;
      iVar11 = 0;
      iVar12 = in_r12 / (int)param_3;
      iVar7 = 0;
      iStack00000004 = 0;
      iVar8 = 0;
      iVar5 = 0;
      do {
        sVar6 = unaff_r11[7] - (short)iVar9;
        sVar1 = *unaff_r11 - (short)iVar12;
        sVar2 = unaff_r11[0xe] - (short)iVar10;
        param_3 = param_3 - 1 & 0xff;
        iVar5 = (int)sVar1 * (int)sVar1 + iVar5;
        iVar8 = (int)sVar6 * (int)sVar6 + iVar8;
        iVar7 = (int)sVar2 * (int)sVar2 + iVar7;
        iStack00000004 = (int)sVar6 * (int)sVar1 + iStack00000004;
        iVar11 = (int)sVar2 * (int)sVar1 + iVar11;
        unaff_r11 = unaff_r11 + 1;
      } while (param_3 != 0);
      uVar4 = func_0x0c486028((float)(longlong)iVar8 * (float)(longlong)iVar5);
      uVar13 = func_0x0c489214(uVar4);
      uVar4 = func_0x0c486028((float)(longlong)iVar7 * (float)(longlong)iVar5);
      uVar14 = func_0x0c489214(uVar4);
      iVar5 = unaff_r10 * 0x28 + unaff_r9;
      uVar15 = func_0x0c486004(iStack00000004);
      uVar13 = func_0x0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,
                               (int)((ulonglong)uVar13 >> 0x20));
      func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40590000);
      uVar3 = func_0x0c486638();
      *(undefined1 *)(iVar5 + 0xab) = uVar3;
      uVar13 = func_0x0c486004(iVar11);
      uVar13 = func_0x0c48632c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                               (int)((ulonglong)uVar14 >> 0x20));
      func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40590000);
      uVar3 = func_0x0c486638();
      *(undefined1 *)(iVar5 + 0xac) = uVar3;
      return;
    }
    switch((char)param_3) {
    case '\x01':
      param_2[7] = *(short *)(param_1 + 0xb6);
      iVar5 = (int)*(short *)(unaff_r4 + 0xb6);
      break;
    case '\x02':
      param_2[7] = *(short *)(unaff_r4 + 0xb6);
      iVar5 = (int)*(short *)(in_lr * (unaff_r10 + -3) + unaff_r9 + 0xb6);
      break;
    case '\x03':
      param_2[7] = (short)(int)((float)(longlong)(int)*(short *)(param_1 + 0xae) * 26.09582);
code_r0x0c3ee960:
      iVar5 = (int)*(short *)(unaff_r4 + 0xae);
      goto code_r0x0c3ee9e2;
    case '\x04':
      if (*(short *)(unaff_r5 + 0xb0) < 0x19) {
        unaff_r7 = *(uint *)(param_1 + 0xc0);
      }
      iVar7 = (int)*(short *)(param_1 + 0xb0);
      iVar5 = iVar7;
      if (iVar7 < 0x19) {
        iVar5 = *(int *)(param_1 + 0xbc);
        unaff_r7 = *(uint *)(unaff_r4 + 0xc0);
      }
      if (iVar7 < 0x19) {
        iVar5 = iVar5 - unaff_r7;
      }
      else {
        iVar5 = (int)*(short *)(param_1 + 0xae);
      }
      param_2[7] = (short)(int)((float)(longlong)iVar5 * 26.09582);
      if (0x18 < *(short *)(unaff_r4 + 0xb0)) goto code_r0x0c3ee960;
      iVar5 = *(int *)(unaff_r4 + 0xbc) - *(int *)(in_lr * (unaff_r10 + -3) + unaff_r9 + 0xc0);
code_r0x0c3ee9e2:
      sVar6 = (short)(int)((float)(longlong)iVar5 * 26.09582);
code_r0x0c3ee9f6:
      iVar5 = (int)sVar6;
      break;
    case '\x05':
      param_2[7] = *(short *)(param_1 + 0xb8);
      iVar5 = (int)*(short *)(unaff_r4 + 0xb8);
      break;
    case '\x06':
      param_2[7] = *(short *)(param_1 + 0xb4) - *(short *)(unaff_r4 + 0xb6);
      sVar6 = *(short *)(unaff_r4 + 0xb4) - *(short *)(in_lr * (unaff_r10 + -3) + unaff_r9 + 0xb6);
      goto code_r0x0c3ee9f6;
    default:
      *param_2 = *(short *)(unaff_r5 + 0xb4);
      param_2[7] = *(short *)(param_1 + 0xb4);
      iVar5 = (int)*(short *)(unaff_r4 + 0xb4);
    }
    param_2[0xe] = (short)iVar5;
    in_r12 = (int)(short)(*param_2 + (short)in_r12);
    unaff_r7 = (uint)(ushort)param_2[7];
    param_3 = param_3 + 1;
    unaff_r6 = (int)(short)unaff_r6 + unaff_r7;
    param_4 = iVar5 + (short)param_4;
    in_ZR = param_3 == 7;
    param_2 = param_2 + 1;
  } while( true );
}


