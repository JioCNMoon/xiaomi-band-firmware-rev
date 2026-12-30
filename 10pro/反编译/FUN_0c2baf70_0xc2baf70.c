// FUN_0c2baf70 @ 0xc2baf70  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2bb046 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c2baf70(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 in_d0;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int *piStack_3c;
  
  uVar12 = (1 << (0x10U - param_3 & 0xff)) - 1;
  uVar11 = 8 - param_3;
  uVar13 = FUN_0c67ddd8(uVar12);
  uVar13 = _fusion_center_update_image(0,0x3ff00000,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  iVar8 = 4 << (uVar11 & 0xff);
  iVar3 = FUN_0c2be8fc(param_1,iVar8);
  iVar10 = 0;
  piStack_3c = (int *)(iVar3 + -4);
  *param_2 = iVar3;
  do {
    iVar4 = FUN_0c2bea2c(param_1,0x200);
    piStack_3c = piStack_3c + 1;
    *piStack_3c = iVar4;
    if (param_4 - 95000U < 0x2711) {
      psVar7 = (short *)(iVar4 + -2);
      iVar4 = param_3;
      if (param_3 == 0) {
        do {
          sVar1 = (short)iVar4;
          iVar4 = iVar4 + 1;
          psVar7 = psVar7 + 1;
          *psVar7 = (short)iVar10 + sVar1 * 0x100;
        } while (iVar4 != 0x100);
      }
      else {
        iVar4 = 0;
        do {
          iVar9 = iVar4 << (uVar11 & 0xff);
          iVar4 = iVar4 + 1;
          psVar7 = psVar7 + 1;
          *psVar7 = (short)((uint)((iVar9 + iVar10) * 0xffff + (1 << (0xfU - param_3 & 0xff))) /
                           uVar12);
        } while (iVar4 != 0x100);
      }
    }
    else {
      uVar14 = FUN_0c67ddd8(param_4);
      uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x88e368f1,0x3ee4f8b5);
      iVar9 = 0;
      puVar6 = (undefined2 *)(iVar4 + -2);
      do {
        uVar15 = FUN_0c67ddb8((iVar9 << (uVar11 & 0xff)) + iVar10);
        uVar5 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar13,
                                 (int)((ulonglong)uVar13 >> 0x20));
        uVar15 = FUN_0c6872e0(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40efffe0);
        uVar5 = fusion_center_subscribe_all
                          ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
        in_d0 = FUN_0c685308(uVar5);
        uVar2 = FUN_0c67e45c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
        iVar9 = iVar9 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar2;
      } while (iVar9 != 0x100);
    }
    iVar10 = iVar10 + 1;
  } while (piStack_3c != (int *)(iVar3 + iVar8 + -4));
  return;
}


