// FUN_0c0c77fe @ 0xc0c77fe  (thumb)

uint FUN_0c0c77fe(int param_1,uint param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  psVar3 = *(short **)(param_1 + 0x368);
  if ((psVar3 != (short *)0x0) && (*(int *)(psVar3 + 0x10) != 0)) {
    if (*psVar3 == 0) {
      return 0;
    }
    if (*(int *)(psVar3 + 8) == 0) {
      return 0;
    }
    iVar6 = *(int *)(psVar3 + 10);
    if ((iVar6 != 0) && (*param_4 == 0)) {
      iVar2 = *(int *)(psVar3 + 8) + -1;
      iVar4 = 0;
      while (iVar4 <= iVar2) {
        iVar9 = iVar4 + (iVar2 - iVar4 >> 1);
        iVar7 = iVar9 * 6 + 4;
        uVar1 = *(ushort *)(iVar6 + iVar7);
        uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if (uVar8 <= param_2 && param_2 != uVar8) {
          iVar4 = iVar9 + 1;
        }
        else {
          if (uVar8 <= param_2) {
            uVar5 = *(uint *)(iVar6 + iVar7 + 2);
            uVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18;
            if (uVar5 == 0) {
              return uVar8;
            }
            if (*(uint *)(psVar3 + 0x12) < uVar8) {
              return 0;
            }
            if (*(uint *)(psVar3 + 0x12) + *(int *)(psVar3 + 0x10) <= uVar8 + iVar6) {
              return 0;
            }
            *param_4 = uVar8 + iVar6;
            if (param_3 != 0) {
              *(undefined1 *)(param_4 + 1) = 0;
              return 1;
            }
            *(undefined1 *)(param_4 + 1) = 1;
            return 1;
          }
          iVar2 = iVar9 + -1;
        }
      }
    }
  }
  return 0;
}


