// FUN_0c01bb48 @ 0xc01bb48  (thumb)

void FUN_0c01bb48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar5 = 0;
  do {
    if (0 < param_2) {
      iVar8 = 0;
      pcVar1 = (char *)0x3c02a0d0;
      do {
        iVar4 = *(int *)(param_1 + 8) * iVar5 + iVar8;
        iVar6 = *(int *)(param_4 + iVar4 * 4);
        if (iVar6 == 0) {
          sVar2 = -0x7fff;
        }
        else {
          iVar3 = LZCOUNT(iVar6);
          uVar7 = 0x1fU - iVar3 & 0xffff;
          sVar2 = (short)(iVar6 >> (0x10U - iVar3 & 0xff));
          if (uVar7 < 0x10) {
            sVar2 = (short)(iVar6 << (0xf - uVar7 & 0xff));
          }
          sVar2 = sVar2 + 0x4000;
          sVar2 = ((short)((short)((int)sVar2 *
                                   (int)(short)((short)((int)sVar2 *
                                                        (int)(short)((short)((int)sVar2 *
                                                                             (int)(short)((short)(
                                                  sVar2 * -0x579 >> 0xf) + 0x9f1) >> 0xf) + -0x1461)
                                                  >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >> 4) +
                  (0x12 - (short)iVar3) * 0x400;
        }
        *(short *)(param_5 + iVar4 * 2) = sVar2 + *pcVar1 * -0x40;
        iVar4 = *(int *)(param_1 + 8) * iVar5 + iVar8;
        iVar8 = iVar8 + 1;
        *(short *)(param_5 + iVar4 * 2) = *(short *)(param_5 + iVar4 * 2) + 0x800;
        pcVar1 = pcVar1 + 1;
      } while (param_2 != iVar8);
    }
    iVar8 = param_2;
    if (param_2 < param_3) {
      do {
        iVar4 = iVar8 + 1;
        *(undefined2 *)(param_5 + (*(int *)(param_1 + 8) * iVar5 + iVar8) * 2) = 0xc800;
        iVar8 = iVar4;
      } while (param_3 != iVar4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < param_6);
  return;
}


