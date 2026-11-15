/* remove_all_notification @ 0xc05a7e8 */

void remove_all_notification(int param_1,int param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  short sVar3;
  short unaff_r4;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined2 unaff_r9;
  uint uVar6;
  int in_r12;
  int in_lr;
  int in_stack_00000028;
  
  param_4 = param_4 & (uint)param_3;
  do {
    in_r12 = in_r12 + 1;
    *(short *)(unaff_r6 + param_4 * 2) = unaff_r4 + 0x800;
    pcVar1 = param_3;
    if (param_2 == in_r12) {
      do {
        iVar5 = param_2;
        if (param_2 < in_lr) {
          do {
            iVar2 = iVar5 + 1;
            *(undefined2 *)(unaff_r6 + (*(int *)(param_1 + 8) * unaff_r7 + iVar5) * 2) = unaff_r9;
            iVar5 = iVar2;
          } while (in_lr != iVar2);
        }
        unaff_r7 = unaff_r7 + 1;
        if (in_stack_00000028 <= unaff_r7) {
          return;
        }
      } while (param_2 < 1);
      in_r12 = 0;
      pcVar1 = pcRam0c05a824;
    }
    iVar5 = *(int *)(param_1 + 8) * unaff_r7 + in_r12;
    iVar2 = *(int *)(unaff_r8 + iVar5 * 4);
    if (iVar2 == 0) {
      sVar3 = -0x7fff;
    }
    else {
      iVar4 = LZCOUNT(iVar2);
      uVar6 = 0x1fU - iVar4 & 0xffff;
      sVar3 = (short)(iVar2 >> (0x10U - iVar4 & 0xff));
      if (uVar6 < 0x10) {
        sVar3 = (short)(iVar2 << (0xf - uVar6 & 0xff));
      }
      sVar3 = sVar3 + 0x4000;
      sVar3 = ((short)((short)((int)sVar3 *
                               (int)(short)((short)((int)sVar3 *
                                                    (int)(short)((short)((int)sVar3 *
                                                                         (int)(short)((short)(sVar3 
                                                  * -0x579 >> 0xf) + 0x9f1) >> 0xf) + -0x1461) >>
                                                  0xf) + 0x3d82) >> 0xf) + -0x1a89) >> 4) +
              (0x12 - (short)iVar4) * 0x400;
    }
    param_3 = pcVar1 + 1;
    *(short *)(unaff_r6 + iVar5 * 2) = sVar3 + *pcVar1 * -0x40;
    param_4 = *(int *)(param_1 + 8) * unaff_r7 + in_r12;
    unaff_r4 = *(short *)(unaff_r6 + param_4 * 2);
  } while( true );
}

