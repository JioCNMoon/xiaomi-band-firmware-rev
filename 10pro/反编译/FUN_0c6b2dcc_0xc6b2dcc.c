// FUN_0c6b2dcc @ 0xc6b2dcc  (thumb)

undefined4 FUN_0c6b2dcc(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  byte *pbVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  char *pcVar8;
  char *pcVar9;
  char *unaff_r10;
  float in_s14;
  float fVar10;
  undefined8 unaff_d8;
  undefined4 in_stack_00000020;
  
  do {
    param_3 = param_3 + 1;
    pbVar7 = param_4 + (-0x875 - (int)unaff_r10);
    in_s14 = in_s14 + (float)*param_3;
    param_4 = param_3;
  } while ((int)pbVar7 < (int)unaff_r6);
  fVar10 = 1500.0 / (in_s14 / (float)unaff_r6) + (float)((ulonglong)unaff_d8 >> 0x20);
  *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar10) * (int)fVar10;
  *(undefined4 *)(unaff_r10 + 0x854) = unaff_r5;
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,in_stack_00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar4 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,in_stack_00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar4 = '\0';
  }
  *unaff_r10 = cVar4;
LAB_0c6b2e4a:
  cVar4 = '\0';
  pcVar9 = unaff_r10 + 5;
  pcVar8 = unaff_r10 + 0x2c0;
  do {
    pcVar9 = pcVar9 + 1;
    switch(*pcVar9) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar5 = '\x01';
code_r0x0c6b30a0:
        *pcVar9 = cVar5;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar5 = *(char *)(unaff_r4 + 0x10c);
      if (cVar5 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar9 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar8 + 0x78) = *(undefined4 *)pcVar8;
        *(undefined4 *)(pcVar8 + 0x7c) = *(undefined4 *)(pcVar8 + 4);
        *(undefined4 *)(pcVar8 + 0x80) = *(undefined4 *)(pcVar8 + 8);
        *(undefined4 *)(pcVar8 + 0x84) = *(undefined4 *)(pcVar8 + 0xc);
        *(undefined4 *)(pcVar8 + 0x88) = *(undefined4 *)(pcVar8 + 0x10);
        *(undefined4 *)(pcVar8 + 0x8c) = *(undefined4 *)(pcVar8 + 0x14);
        *(undefined4 *)(pcVar8 + 0x90) = *(undefined4 *)(pcVar8 + 0x18);
        *(undefined4 *)(pcVar8 + 0x94) = *(undefined4 *)(pcVar8 + 0x1c);
        *(undefined4 *)(pcVar8 + 0x98) = *(undefined4 *)(pcVar8 + 0x20);
        *(undefined4 *)(pcVar8 + 0x9c) = *(undefined4 *)(pcVar8 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar4) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar8 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar8 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar8 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar8,pcVar8 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar9 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar4 = cVar4 + '\x01';
    pcVar8 = pcVar8 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar4 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar2 = *(uint *)(unaff_r10 + 0x10);
      if (uVar2 == (uVar2 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar3 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar1 = (float *)(unaff_r10 + 0x89c);
        if (uVar3 == 0) {
          sVar6 = *(short *)(unaff_r10 + 0x824);
          if ((sVar6 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar1 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar1 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar6 = sVar6 + -2;
            }
            else {
              sVar6 = sVar6 + -1;
            }
            *pfVar1 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar6;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar3;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar1 = (float)uVar3;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar3 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
}


