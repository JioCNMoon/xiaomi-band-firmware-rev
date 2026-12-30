// FUN_0c29085c @ 0xc29085c  (thumb)

undefined4 FUN_0c29085c(int param_1,uint param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  psVar3 = *(short **)(param_1 + 0x368);
  if ((psVar3 != (short *)0x0) && (*(int *)(psVar3 + 0x10) != 0)) {
    if (*psVar3 == 0) {
      return 0;
    }
    if (*(int *)(psVar3 + 8) == 0) {
      return 0;
    }
    iVar4 = *(int *)(psVar3 + 10);
    if ((iVar4 != 0) && (*param_4 == 0)) {
      iVar7 = *(int *)(psVar3 + 8) + -1;
      iVar5 = 0;
      if (-1 < iVar7) {
        do {
          iVar8 = iVar5 + (iVar7 - iVar5 >> 1);
          iVar2 = iVar8 * 6 + 4;
          uVar1 = *(ushort *)(iVar4 + iVar2);
          uVar6 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          if (uVar6 < param_2) {
            iVar5 = iVar8 + 1;
          }
          else {
            if (uVar6 <= param_2) {
              uVar6 = *(uint *)(iVar2 + iVar4 + 2);
              if (uVar6 == 0) {
                return 0;
              }
              uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18;
              if (*(uint *)(psVar3 + 0x12) < uVar6) {
                return 0;
              }
              uVar6 = iVar4 + uVar6;
              if (*(uint *)(psVar3 + 0x12) + *(int *)(psVar3 + 0x10) <= uVar6) {
                return 0;
              }
              *param_4 = uVar6;
              *(bool *)(param_4 + 1) = param_3 == 0;
              return 1;
            }
            iVar7 = iVar8 + -1;
          }
        } while (iVar5 <= iVar7);
      }
    }
  }
  return 0;
}


