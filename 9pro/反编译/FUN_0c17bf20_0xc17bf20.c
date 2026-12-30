// FUN_0c17bf20 @ 0xc17bf20  (thumb)

longlong FUN_0c17bf20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined8 *param_6,int param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uStack_50;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar10 = FUN_0c17be18();
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  if (-1 < (int)uVar10) {
    uVar1 = *param_6;
    uVar11 = FUN_0c16aa6c(param_1);
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      iVar9 = 0;
      uVar8 = 0;
      if (param_5 < 2) {
        uVar11 = 0x300000000;
      }
      else {
        uVar11 = param_6[1];
        uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      }
      while( true ) {
        lVar3 = CONCAT44(iVar9,uVar8);
        if ((int)uVar10 <= (int)uVar8) {
          if (param_7 == 0) {
            return 0x300000000;
          }
          return 0xffffffff;
        }
        lVar12 = FUN_0c154eb4(param_1,uVar6,param_3,param_4,uVar8,iVar9);
        iVar7 = (int)((ulonglong)lVar12 >> 0x20);
        uVar4 = (undefined4)lVar12;
        lVar2 = lVar12;
        if (iVar7 == 6) break;
        uStack_48 = uVar8;
        iStack_44 = iVar9;
        uStack_40 = param_3;
        uStack_3c = param_4;
        uStack_50 = lVar12;
        uVar13 = sport_set_algo_stop_args
                           (param_1,iVar7,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),uVar11,3,
                            &uStack_50);
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        lVar2 = CONCAT44(iVar5,uVar4);
        if (iVar5 == 6) break;
        iVar5 = FUN_0c152500(param_1,iVar5,(int)uVar13,iVar5);
        uVar6 = uVar8 + 1;
        iVar9 = iVar9 + (uint)(0xfffffffe < uVar8);
        if (iVar5 != 0) {
          if (param_7 == 0) {
            return lVar12;
          }
          FUN_0c14c0d0(param_1,uVar6,uVar4,iVar7);
          return lVar3;
        }
        FUN_0c14c0d0(param_1,uVar6,uVar4,iVar7);
        uVar8 = uVar6;
      }
      goto LAB_0c17c00c;
    }
  }
  lVar2 = (ulonglong)uVar6 << 0x20;
  iVar7 = 3;
LAB_0c17c00c:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar2 >> 0x20),(int)lVar2,iVar7);
  return 0x600000000;
}


