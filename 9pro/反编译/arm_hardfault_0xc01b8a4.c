// arm_hardfault @ 0xc01b8a4  (thumb)

void arm_hardfault(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  int aiStack_30 [3];
  
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  if (param_5 == 0) {
    sVar11 = *(short *)(param_8 * 2 + 0x3c029f78);
    sVar10 = *(short *)(param_8 * 2 + 0x3c02a0ec);
  }
  else {
    sVar11 = 0x1333;
    sVar10 = 0;
  }
  iVar6 = *(int *)(param_6 + 4);
  if (param_2 < param_3) {
    do {
      iVar7 = param_2;
      if (0x13 < param_2) {
        iVar7 = 0x14;
      }
      iVar9 = 0;
      pbVar4 = (byte *)(param_5 * 0x2a + param_8 * 0x54 + 0x3c029f80 + iVar7 * 2);
      do {
        iVar7 = iVar6 * 8 -
                (*(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c))));
        if (iVar7 < 0xf) {
          if (iVar7 < 2) {
            if (iVar7 == 1) {
              iVar7 = tp_notify(param_6);
              sVar3 = (short)((uint)(iVar7 * -0x400) >> 8);
              iVar7 = iVar7 * -0x20000;
            }
            else {
              sVar3 = -4;
              iVar7 = -0x20000;
            }
          }
          else {
            iVar7 = hynitron_interrupt(param_6,0x3c02a0f4,2);
            uVar1 = (iVar7 << 0x1f) >> 0x1f ^ iVar7 >> 1;
            sVar3 = (short)((uVar1 << 10) >> 8);
            iVar7 = uVar1 << 0x11;
          }
        }
        else {
          iVar7 = get_irq_signal(param_6,(uint)*pbVar4 << 7,(uint)pbVar4[1] << 6);
          sVar3 = (short)((uint)(iVar7 << 10) >> 8);
          iVar7 = iVar7 << 0x11;
        }
        iVar2 = *(int *)(param_1 + 8) * iVar9 + param_2;
        iVar8 = aiStack_30[iVar9];
        aiStack_30[iVar9] = (iVar8 + iVar7) - (int)sVar11 * (int)sVar3;
        sVar3 = *(short *)(param_4 + iVar2 * 2);
        if (sVar3 < -0x2400) {
          sVar3 = -0x2400;
        }
        *(short *)(param_4 + iVar2 * 2) = sVar3;
        iVar5 = *(int *)(param_1 + 8) * iVar9 + param_2;
        iVar7 = iVar7 + iVar8 + ((int)sVar10 * (int)*(short *)(param_4 + iVar5 * 2) + 0x80 >> 8);
        iVar2 = -0x380000;
        if (-0x380000 < iVar7) {
          iVar2 = iVar7;
        }
        iVar9 = iVar9 + 1;
        *(short *)(param_4 + iVar5 * 2) = (short)(iVar2 + 0x40 >> 7);
      } while (iVar9 < param_7);
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  return;
}


