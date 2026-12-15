// FUN_0c9ec97c @ 0xc9ec97c  (thumb)

int FUN_0c9ec97c(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  uint *puVar7;
  uint uVar8;
  int unaff_r10;
  int unaff_r11;
  int in_lr;
  bool bVar9;
  longlong lVar10;
  
  puVar7 = *(uint **)(param_1 + 0x20);
  if (puVar7 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf6f5c,0xc1,0);
    uVar5 = extraout_r1;
  }
  else {
    if ((uint)(param_5 + param_3 <= puVar7[4]) <= -(param_4 + (uint)CARRY4(param_5,param_3))) {
      FUN_0ca4ef40(0xa03,0,0x2ccf6fd4,0x2ce254c8);
      return -5;
    }
    uVar2 = puVar7[8];
    uVar8 = puVar7[6];
    uVar4 = puVar7[7];
    bVar9 = *puVar7 == 0x7fffffff;
    if (bVar9) {
      bVar1 = (bool)hasExclusiveAccess(puVar7);
      in_lr = 1;
      if (bVar1) {
        in_lr = 0;
        *puVar7 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar9) {
      bVar9 = in_lr == 0;
    }
    while ((!bVar9 && (iVar3 = FUN_0ca67ca8(puVar7), iVar3 < 0))) {
      if ((iVar3 != -4) && (iVar3 != -0x7d)) {
        return iVar3;
      }
      bVar9 = *puVar7 == 0x7fffffff;
      if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar7), bVar9)) {
        *puVar7 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    lVar10 = (ulonglong)(uint)(ushort)uVar2 * (ulonglong)param_3;
    uVar6 = (uint)lVar10;
    unaff_r10 = uVar6 + uVar8;
    unaff_r11 = (uint)(ushort)uVar2 * param_4 + (int)((ulonglong)lVar10 >> 0x20) +
                uVar4 + CARRY4(uVar6,uVar8);
    lVar10 = FUN_0ca27e34(puVar7 + 10,uVar4,unaff_r10,unaff_r11,0);
    uVar5 = (undefined4)((ulonglong)lVar10 >> 0x20);
    unaff_r4 = (int)lVar10;
    if (-1 < lVar10) {
      do {
        unaff_r4 = FUN_0ca28db8(puVar7 + 10,param_2,param_5 * (ushort)puVar7[8]);
        if (-1 < unaff_r4) {
          ExclusiveAccess(puVar7);
          bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
          iVar3 = unaff_r4;
          if (!bVar9) {
            *puVar7 = 0x7fffffff;
            iVar3 = 0;
          }
          if (bVar9 || iVar3 != 0) {
            FUN_0ca67ffc(puVar7);
          }
          return unaff_r4 / (int)(uint)(ushort)puVar7[8];
        }
      } while (unaff_r4 == -4);
      iVar3 = FUN_0ca4ef40(0xa03,0,0x2ccf6ff8,0x2ce254c8,unaff_r4);
      goto LAB_0c9eca40;
    }
  }
  iVar3 = FUN_0ca4ef40(0xa03,0,0x2ccf6f80,0x2ce254c8,unaff_r10,unaff_r11,unaff_r4,uVar5);
LAB_0c9eca40:
  ExclusiveAccess(puVar7);
  bVar9 = *puVar7 == (*puVar7 & 0x7fffffff);
  if (bVar9) {
    *puVar7 = 0x7fffffff;
    iVar3 = 0;
  }
  if (!bVar9 || iVar3 != 0) {
    FUN_0ca67ffc(puVar7);
  }
  return unaff_r4;
}


