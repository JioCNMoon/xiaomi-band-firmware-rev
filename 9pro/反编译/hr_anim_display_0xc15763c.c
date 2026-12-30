// hr_anim_display @ 0xc15763c  (thumb)

undefined4 hr_anim_display(undefined4 *param_1)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *pbStack_4c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  
  iVar8 = param_1[0xe];
  iVar4 = FUN_0c14e910(*param_1,auStack_30);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_0c14e910(*param_1,auStack_48,1);
  if (iVar4 == 0) {
    pbVar9 = (byte *)(iVar8 + 1);
    bVar1 = false;
    do {
      if ((byte *)param_1[0xf] <= pbVar9) {
LAB_0c15766c:
        uVar5 = 0x2c66197d;
        goto LAB_0c15766e;
      }
      pbVar7 = pbVar9 + 1;
      uVar6 = (uint)*pbVar9;
      if ((uVar6 == 10) || (uVar6 == 0xd)) {
LAB_0c15773e:
        uVar5 = 0x2c661996;
        goto LAB_0c15766e;
      }
      if (uVar6 == 0x2f) {
        pbVar9 = pbVar7;
        if (!bVar1) goto LAB_0c1576a2;
      }
      else if (uVar6 == 0x5b) {
        bVar1 = true;
        pbVar9 = pbVar7;
      }
      else if (uVar6 == 0x5d) {
        bVar1 = false;
        pbVar9 = pbVar7;
      }
      else {
        pbVar2 = pbVar7;
        pbVar3 = pbVar9;
        if (uVar6 == 0x5c) {
          iVar4 = FUN_0c14e63a(auStack_30);
          if (iVar4 != 0) break;
          uVar6 = (uint)pbVar9[1];
          pbVar9 = pbVar9 + 2;
          if ((uVar6 == 10) || (uVar6 == 0xd)) goto LAB_0c15773e;
          pbVar2 = pbVar9;
          pbVar3 = pbVar7;
          if (uVar6 == 0) {
            if ((byte *)param_1[0xf] <= pbVar9) goto LAB_0c15766c;
            goto LAB_0c157746;
          }
        }
        pbVar9 = pbVar2;
        if (0x7f < uVar6) {
          uVar6 = switch_watchface_position(pbVar3,6,&pbStack_4c);
          if (0x10ffff < uVar6) goto LAB_0c157722;
          pbVar9 = pbStack_4c;
          if (uVar6 - 0x2028 < 2) goto LAB_0c15773e;
        }
      }
LAB_0c157746:
      iVar4 = FUN_0c14e608(auStack_30,uVar6);
    } while (iVar4 == 0);
  }
  goto LAB_0c157674;
LAB_0c157722:
  uVar5 = 0x2c6618aa;
LAB_0c15766e:
  common_ecb(param_1,uVar5);
  goto LAB_0c157674;
  while( true ) {
    iVar4 = FUN_0c14ace0(uVar6);
    if (iVar4 == 0) {
      param_1[4] = 0xffffff84;
      uVar10 = FUN_0c14efb0(auStack_30);
      *(undefined8 *)(param_1 + 8) = uVar10;
      uVar10 = FUN_0c14efb0(auStack_48);
      *(undefined8 *)(param_1 + 10) = uVar10;
      param_1[0xe] = pbVar7;
      return 0;
    }
    iVar4 = FUN_0c14e608(auStack_48,uVar6);
    pbVar7 = pbStack_4c;
    if (iVar4 != 0) break;
LAB_0c1576a2:
    pbStack_4c = pbVar7 + 1;
    uVar6 = (uint)*pbVar7;
    if ((0x7f < uVar6) &&
       (uVar6 = switch_watchface_position(pbVar7,6,&pbStack_4c), 0x10ffff < uVar6))
    goto LAB_0c157722;
  }
LAB_0c157674:
  FUN_0c14b038(auStack_30);
  FUN_0c14b038(auStack_48);
  return 0xffffffff;
}


