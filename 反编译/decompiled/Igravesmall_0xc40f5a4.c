/* Igravesmall @ 0xc40f5a4 */

void Igravesmall(int param_1,int param_2,uint param_3,short *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  short in_r12;
  int in_lr;
  char in_ZR;
  
  *(int *)param_2 = param_2;
  *(short **)(param_2 + 4) = param_4;
  *(undefined4 *)(param_2 + 8) = unaff_r4;
  *(int *)(param_2 + 0xc) = unaff_r5;
  while (psVar5 = param_4, in_ZR == '\0') {
    while( true ) {
      param_4 = psVar5 + 1;
      uVar4 = (param_3 << 0x18) >> 0x19;
      if (unaff_r5 < (int)param_3) break;
      uVar6 = *(uint *)(unaff_r11 + uVar4 * 4);
      uVar2 = *(uint *)(iRam0c40f5f8 + uVar4 * 4);
      iVar3 = *(int *)(iRam0c40f5fc + uVar4 * 4);
      if ((param_3 & 1) == 0) {
        psVar5[2] = (short)(uVar6 >> 1);
        psVar5[0x36] = (short)(uVar2 >> 1);
        uVar4 = (uint)(iVar3 << 0xf) >> 0x10;
      }
      else {
        psVar5[2] = (short)uVar6 - *param_4;
        psVar5[0x36] = (short)uVar2 - psVar5[0x35];
        uVar4 = iVar3 - (uint)(ushort)psVar5[0x9d] & 0xffff;
      }
      iVar3 = *(int *)(unaff_r7 + 4);
      param_3 = param_3 + 1;
      uVar1 = psVar5[0x36];
      psVar5[0x9e] = (short)uVar4;
      param_1 = 1;
      *(uint *)(unaff_r7 + 4) = iVar3 + (uint)(ushort)psVar5[2];
      unaff_r8 = unaff_r8 + uVar4;
      in_lr = in_lr + (uint)uVar1;
      psVar5 = param_4;
      if (param_3 == 0x30) goto code_r0x0c40f5ac;
    }
    param_3 = param_3 + 1;
    psVar5[2] = in_r12;
    psVar5[0x36] = in_r12;
    psVar5[0x9e] = in_r12;
    in_ZR = param_3 == 0x30;
  }
code_r0x0c40f5ac:
  iVar3 = iRam0c40f5f4;
  uVar7 = *(undefined4 *)(unaff_r7 + 4);
  if (param_1 != 0) {
    *(int *)(iRam0c40f5f4 + 0x13c) = unaff_r8;
    *(int *)(iVar3 + 0x6c) = in_lr;
    *(undefined4 *)(iVar3 + 4) = uVar7;
  }
  return;
}

