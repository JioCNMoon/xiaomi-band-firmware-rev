// FUN_0c4e1344 @ 0xc4e1344  (thumb)

void FUN_0c4e1344(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar9;
  undefined1 unaff_r9;
  
  while (*(uint *)(unaff_r7 + 0xc) = param_3, param_3 < param_4) {
    do {
      while( true ) {
        unaff_r5 = unaff_r5 + 1;
        pbVar3 = (byte *)FUN_0c4b96c0(*(undefined4 *)(unaff_r7 + 0x14),
                                      *(undefined4 *)(unaff_r7 + 0x10),unaff_r5);
        if (pbVar3 == (byte *)0x0) goto LAB_0c4e134a;
        if (unaff_r5 != 1) break;
        puVar4 = (undefined1 *)FUN_0c130bb0(pbVar3,0x2c);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = unaff_r9;
        }
        iVar7 = sgateway(pbVar3,0,10);
        unaff_r6 = (undefined4 *)async_complete_screen_state_change(iVar7 * 0xc + 8,1);
        if (unaff_r6 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cbb09bc,0x2ccb08c8,0x2cd2a974);
          puRam20114be8 = unaff_r6;
          goto LAB_0c4e122a;
        }
        unaff_r6[1] = iVar7;
        FUN_0c130d20(6,0x2cbba6cc,0x2ccb08c8,0x2cd2a974);
        *unaff_r6 = *(undefined4 *)(unaff_r7 + 0x14);
      }
    } while (unaff_r5 < 3);
    puVar4 = (undefined1 *)FUN_0c130bb0(pbVar3,0x2c);
    param_4 = unaff_r6[1];
    uVar6 = *(uint *)(unaff_r7 + 0xc);
    if (param_4 <= uVar6) goto LAB_0c4e1352;
    uVar8 = (uint)*pbVar3;
    *(undefined4 **)(unaff_r7 + 8) = unaff_r6 + 2;
    *(uint *)(unaff_r7 + 4) = uVar6 * 3;
    puVar9 = unaff_r6 + 2 + uVar6 * 3;
    if (uVar8 != 0) {
      iVar7 = 0;
      bVar1 = 2;
      while (puVar4 != (undefined1 *)0x0) {
        *puVar4 = unaff_r9;
        switch(iVar7) {
        case 0:
          if (*pbVar3 - 0x30 < 10) {
            uVar2 = sgateway(pbVar3,0,10);
            *(undefined2 *)puVar9 = uVar2;
          }
          else {
            *(undefined2 *)puVar9 = 0xffff;
          }
          break;
        case 1:
          if (*pbVar3 - 0x30 < 10) {
            uVar2 = sgateway(pbVar3,0,10);
            *(undefined2 *)((int)puVar9 + 2) = uVar2;
          }
          else {
            *(undefined2 *)((int)puVar9 + 2) = 0xffff;
          }
          break;
        case 2:
          puVar9[1] = pbVar3;
          break;
        case 3:
          puVar9[2] = pbVar3;
        }
        pbVar3 = puVar4 + 1;
        puVar5 = (undefined1 *)FUN_0c130bb0(pbVar3,0x2c);
        uVar8 = (uint)(byte)puVar4[1];
        if (uVar8 == 0) goto LAB_0c4e133e;
        iVar7 = bVar1 - 1;
        puVar4 = puVar5;
        bVar1 = bVar1 + 1;
      }
      switch(iVar7) {
      case 0:
        if (uVar8 - 0x30 < 10) {
          uVar2 = sgateway(pbVar3,0,10);
          *(undefined2 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 4) * 4) = uVar2;
        }
        else {
          *(undefined2 *)(*(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 4) * 4) = 0xffff;
        }
        break;
      case 1:
        if (uVar8 - 0x30 < 10) {
          uVar2 = sgateway(pbVar3,0,10);
          *(undefined2 *)((int)puVar9 + 2) = uVar2;
        }
        else {
          *(undefined2 *)((int)puVar9 + 2) = 0xffff;
        }
        break;
      case 2:
        puVar9[1] = pbVar3;
        break;
      case 3:
        puVar9[2] = pbVar3;
      }
LAB_0c4e133e:
      param_4 = unaff_r6[1];
    }
    param_3 = *(int *)(unaff_r7 + 0xc) + 1;
  }
LAB_0c4e134a:
  puRam20114be8 = unaff_r6;
  if (unaff_r6 == (undefined4 *)0x0) {
LAB_0c4e122a:
    FUN_0c130d20(4,0x2cbba6e0,0x2ccb08c8,0x2cd2a990);
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x14));
    return;
  }
LAB_0c4e1352:
  puRam20114be8 = unaff_r6;
  FUN_0c130d20(6,0x2cbba7ac,0x2ccb08c8,0x2cd2a990);
  return;
}


