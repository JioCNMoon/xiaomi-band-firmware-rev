// FUN_0c56ffc4 @ 0xc56ffc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56ffc4(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_90 [8];
  byte abStack_88 [100];
  
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  FUN_0c98ae7c(param_1,1,0,0,2,2,1,0x32);
  func_0x0c4c93c0(*(undefined4 *)(iRam2011d1c0 + 0x10),10,0x70000);
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 != 0) {
    FUN_0c131664(auStack_90);
    iVar2 = FUN_0c134990(auStack_90);
    iVar4 = *(int *)(iVar2 + 4);
    iVar2 = (((int)((ulonglong)((longlong)_FUN_0c5701a8 * (longlong)iVar4) >> 0x20) + iVar4 >> 4) -
            (iVar4 >> 0x1f)) + *(int *)(iVar2 + 8) * 2;
    func_0x0c4c8db0(abStack_88,0x2cd37fa4,0x60);
    if (iVar2 < 0) {
      uVar9 = 0;
      uVar7 = 100;
    }
    else {
      iVar4 = 0;
      uVar7 = 100;
      uVar9 = 0;
      pbVar3 = abStack_88;
      do {
        uVar10 = (uint)*pbVar3;
        bVar1 = pbVar3[1];
        if (uVar10 <= bVar1) {
          do {
            FUN_0c98e298(param_1,uVar6,iVar4 >> 1,uVar10);
            if (uVar9 < uVar10) {
              uVar9 = uVar10;
            }
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            *(char *)(param_2 + 4) = (char)uVar10;
            uVar10 = uVar10 + 1 & 0xff;
          } while (uVar10 <= bVar1);
        }
        iVar4 = iVar4 + 1;
        pbVar3 = pbVar3 + 2;
      } while (iVar4 <= iVar2);
    }
LAB_0c5700a0:
    FUN_0c98abcc(param_1,1,uVar7,uVar9);
    link_timeout(param_1);
    return;
  }
  uVar9 = (uint)*(byte *)((int)param_2 + 0x11);
  uVar5 = (uint)*(byte *)((int)param_2 + 0x12);
  uVar10 = (uint)*(byte *)(param_2 + 4);
  uVar7 = (uint)*(char *)(param_2 + 1);
  FUN_0c130d20(6,0x2cbdb604,0x2cbdac74,0x2cd37f54,*param_2,uVar7,uVar10,uVar5,uVar9);
  iVar2 = 0;
  iVar4 = 0;
  do {
    uVar13 = 0;
    iVar11 = 0;
    do {
      uVar8 = 0;
      do {
        while ((param_2[iVar4 * 4 + iVar11 + 0xb] & 1 << (uVar8 & 0xff)) != 0) {
          uVar12 = uVar13 + uVar8 & 0xff;
          uVar7 = uVar12;
          FUN_0c130d20(6,0x2cbdb63c,0x2cbdac74,0x2cd37f54,iVar4,uVar12,uVar10,uVar5,uVar9);
          uVar8 = uVar8 + 1;
          FUN_0c98e298(param_1,uVar6,iVar4,uVar12);
          iVar2 = iVar2 + 1;
          if (uVar8 == 0x20) goto LAB_0c570138;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x20);
LAB_0c570138:
      iVar11 = iVar11 + 1;
      uVar13 = uVar13 + 0x20 & 0xff;
    } while (iVar11 != 4);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x18);
  FUN_0c130d20(6,0x2cbdb65c,0x2cbdac74,0x2cd37f54,iVar2,uVar7);
  if (iVar2 == 1) {
    uVar7 = (uint)*(byte *)((int)param_2 + 0x12);
  }
  else {
    uVar9 = (uint)*(byte *)((int)param_2 + 0x12);
    uVar7 = (uint)*(byte *)((int)param_2 + 0x11);
    if (uVar9 != uVar7) goto LAB_0c5700a0;
  }
  if (uVar7 < 0x1a) {
    iVar2 = 0;
  }
  else {
    iVar2 = uVar7 - 0x19;
  }
  FUN_0c98abcc(param_1,1,iVar2,uVar7);
  link_timeout(param_1);
  return;
}


