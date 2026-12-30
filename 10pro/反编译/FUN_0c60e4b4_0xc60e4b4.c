// FUN_0c60e4b4 @ 0xc60e4b4  (thumb)

/* WARNING: Instruction at (ram,0x0c6ce6a0) overlaps instruction at (ram,0x0c6ce69e)
    */

void FUN_0c60e4b4(float param_1,int *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int unaff_r11;
  float *in_r12;
  float *pfVar7;
  float *in_lr;
  undefined4 in_cr4;
  float fVar8;
  float in_s13;
  float in_s14;
  float fVar9;
  undefined8 unaff_d8;
  
  switch(*param_3) {
  case '\t':
    *param_3 = '\b';
    *(uint *)(param_3 + 8) = (uint)(byte)param_3[8];
    return;
  case '\n':
    uVar3 = FUN_0c60d9bc(param_2,*(int *)(param_3 + 8) << 0x10 | 9);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = '\x11';
    return;
  case '\v':
    pfVar4 = (float *)(*(byte *)(**(int **)(param_2[2] + 0x44) + *(int *)(param_3 + 8) * 0x18 + 8) &
                      0x3f);
    switch(pfVar4) {
    case (float *)0x0:
    case (float *)0x1:
      while( true ) {
        *in_r12 = in_lr[0x1f] + ((in_s14 - (float)unaff_d8) / param_1) * in_s13;
        in_r12 = in_r12 + 1;
        if (pfVar4 == in_r12) break;
code_r0x0c6ce6ac:
        in_s14 = *in_r12;
        in_s13 = *in_lr;
        in_lr = in_lr + 1;
      }
      fVar8 = *(float *)(param_3 + 0x948);
      goto FUN_0c6ce0dc;
    case (float *)0x2:
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x7:
    case (float *)0x8:
    case (float *)0x9:
    case (float *)0xa:
    case (float *)0xb:
    case (float *)0xc:
    case (float *)0xd:
    case (float *)0xe:
    case (float *)0xf:
    case (float *)0x10:
    case (float *)0x12:
      FUN_0c6cdeac(*(undefined4 *)(param_3 + 0x844),param_3,param_3 + 0x848,
                   *(int *)(param_3 + 8) * 0x18,**(int **)(param_2[2] + 0x44));
      fVar8 = (float)FUN_0c6cd9fc(&UNK_0c60e574);
      fVar9 = (float)FUN_0c6cda74(fVar8 * 0.03125,&UNK_0c60e574);
      fVar9 = (float)FUN_0c36f0d8(fVar9 * 0.03125 + 1e-05);
      pfVar7 = (float *)&UNK_0c60e574;
      pfVar4 = (float *)(param_3 + 0x8c8);
      do {
        *pfVar7 = pfVar4[0x20] + ((*pfVar7 - fVar8 * 0.03125) / fVar9) * *pfVar4;
        pfVar7 = pfVar7 + 1;
        pfVar4 = pfVar4 + 1;
      } while (pfVar7 != (float *)&UNK_0c60e5f4);
      fVar8 = *(float *)(param_3 + 0x9c8);
FUN_0c6ce0dc:
      iVar5 = 0;
      pfVar4 = (float *)&UNK_0c60e574;
      do {
        fVar9 = *pfVar4;
        iVar2 = (uint)(fVar9 < 0.0) << 0x1f;
        if (iVar2 < 0) {
          fVar9 = fVar9 * fVar8;
        }
        iVar5 = iVar5 + 1;
        if (iVar2 < 0) {
          *pfVar4 = fVar9;
        }
        pfVar4 = pfVar4 + 1;
      } while (iVar5 != 0x20);
      return;
    case (float *)0x3:
      break;
    case (float *)0x4:
    case (float *)0x14:
      param_1 = (float)FUN_0c6cda74(&UNK_0c60e574);
    case (float *)0x13:
      param_1 = (float)FUN_0c36f0d8(param_1 * (float)((ulonglong)unaff_d8 >> 0x20) + 1e-05);
      in_r12 = (float *)&UNK_0c60e574;
      break;
    case (float *)0x11:
      coprocessor_load(6,in_cr4,unaff_r11 + -0x2b0);
      break;
    default:
      goto LAB_0c60e508;
    }
    in_lr = (float *)(param_3 + 0x848);
    pfVar4 = (float *)&UNK_0c60e5f4;
    goto code_r0x0c6ce6ac;
  case '\f':
    uVar6 = (uint)(byte)param_3[10];
    iVar5 = (int)*(short *)(param_3 + 8);
    if (iVar5 < (int)uVar6) {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)uVar6) {
        *(char *)(param_2 + 0xd) = (char)param_2[0xd] + -1;
      }
      iVar2 = FUN_0c61c914(param_2);
      if (iVar5 < iVar2) goto code_r0x0c60e5f8;
    }
    else {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= iVar5) {
        *(char *)(param_2 + 0xd) = (char)param_2[0xd] + -1;
      }
      iVar5 = FUN_0c61c914(param_2);
      if ((int)uVar6 < iVar5) goto code_r0x0c60e5f8;
    }
    *(char *)(param_2 + 0xd) = (char)param_2[0xd] + -1;
code_r0x0c60e5f8:
    uVar3 = FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 8) << 0x18 |
                                 (uint)(byte)param_3[10] << 0x10 | 0xc);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = '\x11';
    return;
  case '\r':
    uVar3 = FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 8) << 0x18 |
                                 (uint)(byte)param_3[10] << 0x10 | 0xb);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = '\x11';
    return;
  case '\x0e':
    bVar1 = param_3[10];
    iVar5 = FUN_0c61c914();
    if (iVar5 <= (int)(uint)bVar1) {
      *(char *)(param_2 + 0xd) = (char)param_2[0xd] + -1;
    }
    uVar3 = FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 8) << 0x18 |
                                 (uint)(byte)param_3[10] << 0x10 | 0xd);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = '\x11';
    break;
  case '\x0f':
    bVar1 = param_3[10];
    iVar5 = FUN_0c61c914();
    if (iVar5 <= (int)(uint)bVar1) {
      *(char *)(param_2 + 0xd) = (char)param_2[0xd] + -1;
    }
    uVar3 = FUN_0c60d9bc(param_2,(int)*(short *)(param_3 + 8) << 0x18 |
                                 (uint)(byte)param_3[10] << 0x10 | 0xe);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = '\x11';
    return;
  case '\x12':
  case '\x13':
    iVar5 = *(int *)(param_3 + 8);
    if (*param_3 == '\x12') {
      *param_3 = '\b';
      *(uint *)(param_3 + 8) =
           (uint)(*(int *)(*(int *)(*param_2 + 0x34) + iVar5 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_2 + 0x34) + iVar5 * 4) =
           *(uint *)(*(int *)(*param_2 + 0x34) + iVar5 * 4) & 0xffffff | 0x2000000;
      *param_3 = '\x11';
    }
  }
LAB_0c60e508:
  return;
}


