// set_fast_dnd_status @ 0xc157340  (thumb)

undefined4 set_fast_dnd_status(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbStack_34;
  undefined1 auStack_30 [24];
  
  iVar1 = FUN_0c14e910(*param_1,auStack_30,0x20);
  do {
    if (iVar1 != 0) {
LAB_0c1573f6:
      FUN_0c14b038(auStack_30);
      return 0xffffffff;
    }
    if ((byte *)param_1[0xf] <= param_2) {
LAB_0c157408:
      uVar3 = 0x2c6618c1;
LAB_0c1573f0:
      common_ecb(param_1,uVar3);
      goto LAB_0c1573f6;
    }
    pbVar4 = param_2 + 1;
    uVar2 = (uint)*param_2;
    if (uVar2 == 0x60) {
LAB_0c15737a:
      param_1[10] = uVar2;
      param_1[4] = 0xffffff82;
      uVar5 = FUN_0c14efb0(auStack_30);
      *(undefined8 *)(param_1 + 8) = uVar5;
      param_1[0xe] = pbVar4;
      return 0;
    }
    if (uVar2 == 0x24) {
      if (param_2[1] == 0x7b) {
        pbVar4 = param_2 + 2;
        goto LAB_0c15737a;
      }
    }
    else {
      if (uVar2 == 0x5c) {
        iVar1 = FUN_0c14e63a(auStack_30);
        if (iVar1 != 0) goto LAB_0c1573f6;
        if ((byte *)param_1[0xf] <= pbVar4) goto LAB_0c157408;
        uVar2 = (uint)param_2[1];
        pbVar4 = param_2 + 2;
      }
      if (uVar2 == 0xd) {
        if (*pbVar4 == 10) {
          pbVar4 = pbVar4 + 1;
        }
      }
      else if (uVar2 != 10) {
        if ((0x7f < uVar2) &&
           (uVar2 = switch_watchface_position(pbVar4 + -1,6,&pbStack_34), pbVar4 = pbStack_34,
           0x10ffff < uVar2)) {
          uVar3 = 0x2c6618aa;
          goto LAB_0c1573f0;
        }
        goto LAB_0c1573c6;
      }
      uVar2 = 10;
      param_1[2] = param_1[2] + 1;
    }
LAB_0c1573c6:
    iVar1 = FUN_0c14e608(auStack_30,uVar2);
    param_2 = pbVar4;
  } while( true );
}


