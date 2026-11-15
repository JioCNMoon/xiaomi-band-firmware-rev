//  @ 0xc3ee770  (thumb)

void FUN_0c3ee770(char *param_1)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  uint unaff_r7;
  short sVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  short asStack_5c [4];
  undefined2 uStack_54;
  undefined2 uStack_52;
  short sStack_50;
  ushort auStack_4e [7];
  short asStack_40 [10];
  
  if (3 < *param_1) {
    uVar14 = (int)*param_1 - 1U & 0xff;
    func_0x0c4349c0(asStack_5c,0,0x2a);
    iVar7 = 0;
    sVar12 = 0;
    sVar11 = 0;
    sVar15 = 0;
    iVar4 = uVar14 - 1;
    iVar9 = uVar14 - 2;
    psVar6 = asStack_5c;
    do {
      switch((char)iVar7) {
      case '\x01':
        asStack_5c[1] = *(undefined2 *)(param_1 + uVar14 * 0x28 + 0xb6);
        psVar6[7] = *(short *)(param_1 + iVar4 * 0x28 + 0xb6);
        sVar8 = *(short *)(param_1 + iVar9 * 0x28 + 0xb6);
        break;
      case '\x02':
        asStack_5c[2] = *(undefined2 *)(param_1 + iVar4 * 0x28 + 0xb6);
        psVar6[7] = *(short *)(param_1 + iVar9 * 0x28 + 0xb6);
        sVar8 = *(short *)(param_1 + (uVar14 - 3) * 0x28 + 0xb6);
        break;
      case '\x03':
        asStack_5c[3] =
             (short)(int)((float)(longlong)(int)*(short *)(param_1 + uVar14 * 0x28 + 0xae) *
                         26.09582);
        psVar6[7] = (short)(int)((float)(longlong)(int)*(short *)(param_1 + iVar4 * 0x28 + 0xae) *
                                26.09582);
code_r0x0c3ee960:
        iVar10 = (int)*(short *)(param_1 + iVar9 * 0x28 + 0xae);
        goto code_r0x0c3ee9e2;
      case '\x04':
        iVar13 = (int)*(short *)(param_1 + uVar14 * 0x28 + 0xb0);
        iVar10 = iVar13;
        if (iVar13 < 0x19) {
          iVar10 = *(int *)(param_1 + uVar14 * 0x28 + 0xbc);
          unaff_r7 = *(uint *)(param_1 + iVar4 * 0x28 + 0xc0);
        }
        if (iVar13 < 0x19) {
          iVar10 = iVar10 - unaff_r7;
        }
        else {
          iVar10 = (int)*(short *)(param_1 + uVar14 * 0x28 + 0xae);
        }
        uStack_54 = (short)(int)((float)(longlong)iVar10 * 26.09582);
        iVar13 = (int)*(short *)(param_1 + iVar4 * 0x28 + 0xb0);
        iVar10 = iVar13;
        if (iVar13 < 0x19) {
          iVar10 = *(int *)(param_1 + iVar4 * 0x28 + 0xbc);
          unaff_r7 = *(uint *)(param_1 + iVar9 * 0x28 + 0xc0);
        }
        if (iVar13 < 0x19) {
          iVar10 = iVar10 - unaff_r7;
        }
        else {
          iVar10 = (int)*(short *)(param_1 + iVar4 * 0x28 + 0xae);
        }
        psVar6[7] = (short)(int)((float)(longlong)iVar10 * 26.09582);
        if (0x18 < *(short *)(param_1 + iVar9 * 0x28 + 0xb0)) goto code_r0x0c3ee960;
        iVar10 = *(int *)(param_1 + iVar9 * 0x28 + 0xbc) -
                 *(int *)(param_1 + (uVar14 - 3) * 0x28 + 0xc0);
code_r0x0c3ee9e2:
        sVar8 = (short)(int)((float)(longlong)iVar10 * 26.09582);
        break;
      case '\x05':
        uStack_52 = *(undefined2 *)(param_1 + uVar14 * 0x28 + 0xb8);
        psVar6[7] = *(short *)(param_1 + iVar4 * 0x28 + 0xb8);
        sVar8 = *(short *)(param_1 + iVar9 * 0x28 + 0xb8);
        break;
      case '\x06':
        sStack_50 = *(short *)(param_1 + uVar14 * 0x28 + 0xb4) -
                    *(short *)(param_1 + iVar4 * 0x28 + 0xb6);
        psVar6[7] = *(short *)(param_1 + iVar4 * 0x28 + 0xb4) -
                    *(short *)(param_1 + iVar9 * 0x28 + 0xb6);
        sVar8 = *(short *)(param_1 + iVar9 * 0x28 + 0xb4) -
                *(short *)(param_1 + (uVar14 - 3) * 0x28 + 0xb6);
        break;
      default:
        *psVar6 = *(short *)(param_1 + uVar14 * 0x28 + 0xb4);
        psVar6[7] = *(short *)(param_1 + iVar4 * 0x28 + 0xb4);
        sVar8 = *(short *)(param_1 + iVar9 * 0x28 + 0xb4);
      }
      psVar6[0xe] = sVar8;
      sVar15 = *psVar6 + sVar15;
      unaff_r7 = (uint)(ushort)psVar6[7];
      iVar7 = iVar7 + 1;
      sVar11 = sVar11 + psVar6[7];
      sVar12 = sVar8 + sVar12;
      psVar6 = psVar6 + 1;
    } while (iVar7 != 7);
    iVar13 = 0;
    iVar9 = 0;
    iVar7 = 0;
    iVar10 = 0;
    iVar4 = 0;
    cVar3 = '\a';
    psVar6 = asStack_5c;
    do {
      cVar3 = cVar3 + -1;
      sVar8 = psVar6[7] - sVar11 / 7;
      sVar1 = *psVar6 - sVar15 / 7;
      sVar2 = psVar6[0xe] - sVar12 / 7;
      iVar4 = (int)sVar1 * (int)sVar1 + iVar4;
      iVar10 = (int)sVar8 * (int)sVar8 + iVar10;
      iVar9 = (int)sVar2 * (int)sVar2 + iVar9;
      iVar7 = (int)sVar8 * (int)sVar1 + iVar7;
      iVar13 = (int)sVar2 * (int)sVar1 + iVar13;
      psVar6 = psVar6 + 1;
    } while (cVar3 != '\0');
    uVar5 = func_0x0c486028((float)(longlong)iVar10 * (float)(longlong)iVar4);
    uVar16 = func_0x0c489214(uVar5);
    uVar5 = func_0x0c486028((float)(longlong)iVar9 * (float)(longlong)iVar4);
    uVar17 = func_0x0c489214(uVar5);
    uVar18 = func_0x0c486004(iVar7);
    uVar16 = func_0x0c48632c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,
                             (int)((ulonglong)uVar16 >> 0x20));
    func_0x0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40590000);
    cVar3 = func_0x0c486638();
    param_1[uVar14 * 0x28 + 0xab] = cVar3;
    uVar16 = func_0x0c486004(iVar13);
    uVar16 = func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                             (int)((ulonglong)uVar17 >> 0x20));
    func_0x0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40590000);
    cVar3 = func_0x0c486638();
    param_1[uVar14 * 0x28 + 0xac] = cVar3;
  }
  return;
}


