// FUN_0c2e2e98 @ 0xc2e2e98  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2e2f82 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c2e2e98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar16 = FUN_0c67ddfc(*(undefined4 *)(param_7 + 0xd8));
  uVar17 = FUN_0c67ddfc(*(undefined4 *)(param_7 + 0xdc));
  uVar18 = FUN_0c67ddfc(*(undefined4 *)(param_7 + 0xe8));
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = FUN_0c67ddfc(*(undefined4 *)(param_7 + 0xec));
  uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = fusion_center_subscribe_all((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar4 = (undefined4)uVar20;
  uVar21 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),param_5,param_6)
  ;
  uVar5 = fusion_center_subscribe_all((int)uVar18,uVar7,uVar4,(int)((ulonglong)uVar20 >> 0x20));
  uVar6 = fusion_center_subscribe_all
                    ((int)uVar19,uVar13,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  iVar11 = -((int)((uint)*(byte *)(param_7 + 4) << 0x1c) >> 0x1f);
  FUN_0c2e2d38((int)uVar16,0,iVar11);
  FUN_0c2ddc84(param_7,0);
  FUN_0c2e2d38((int)uVar17,0,iVar11);
  FUN_0c2ddc84(param_7,1);
  uVar7 = _fusion_async_cb((int)uVar18,uVar7);
  uVar12 = FUN_0c6813f8(uVar7,param_2,0);
  iVar8 = FUN_0c2dc6b8(uVar12,param_2,0);
  if (iVar8 == 0) {
    uVar7 = FUN_0c6813f8(uVar7,param_2,0);
    bVar3 = FUN_0c2dc6b8(uVar7,param_2,0);
    bVar3 = bVar3 ^ 1;
  }
  else {
    bVar3 = 0;
  }
  uVar7 = _fusion_async_cb((int)uVar19,uVar13);
  uVar13 = FUN_0c6813f8(uVar7,param_2,0);
  iVar8 = FUN_0c2dc6b8(uVar13,param_2,0);
  if (iVar8 == 0) {
    uVar7 = FUN_0c6813f8(uVar7,param_2,0);
    bVar2 = FUN_0c2dc6b8(uVar7,param_2,0);
    bVar2 = bVar2 ^ 1;
  }
  else {
    bVar2 = 0;
  }
  if (iVar11 != 0) {
    fVar14 = (float)FUN_0c2e2d38(uVar5,bVar3,bVar3 == 0);
    fVar15 = (float)FUN_0c2e2d38(uVar4,0,iVar11);
    FUN_0c2ddce8(fVar14 - fVar15,param_7,0);
    bVar3 = bVar2;
  }
  else {
    fVar14 = (float)FUN_0c2e2d38(uVar5,0);
    fVar15 = (float)FUN_0c2e2d38(uVar4,0);
    FUN_0c2ddce8(fVar14 - fVar15,param_7,0);
    bVar3 = 0;
  }
  fVar14 = (float)FUN_0c2e2d38(uVar6,bVar3,iVar11 != 0 && bVar2 == 0);
  fVar15 = (float)FUN_0c2e2d38((int)uVar21,0,iVar11);
  FUN_0c2ddce8(fVar14 - fVar15,param_7,1);
  iVar11 = *(int *)(param_7 + 0x1fc);
  iVar8 = *(int *)(param_7 + 0x200);
  if ((iVar8 != iVar11) && (iVar9 = FUN_0c67e37c(), iVar9 == 0)) {
    iVar8 = iVar8 - iVar11;
    uVar1 = iVar8 >> 2;
    uVar10 = 0;
    do {
      if (uVar10 < (uint)(iVar8 >> 2)) {
        FUN_0c2e2e98(*(undefined4 *)(iVar11 + uVar10 * 4));
        if (uVar1 <= uVar10 + 1) {
          return;
        }
      }
      else {
        FUN_0c2e2e98(0);
        if (uVar1 <= uVar10 + 1) {
          return;
        }
      }
      uVar10 = uVar10 + 1;
      iVar11 = *(int *)(param_7 + 0x1fc);
      iVar8 = *(int *)(param_7 + 0x200) - iVar11;
    } while( true );
  }
  return;
}


