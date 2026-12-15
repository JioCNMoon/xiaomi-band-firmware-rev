// FUN_0c4852b8 @ 0xc4852b8  (thumb)

void FUN_0c4852b8(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined1 uVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar1 << 1));
    iVar5 = (int)&uStack_30 + 1;
    if (uVar1 != 0) goto LAB_0c48545c;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar8);
    uStack_30 = uVar8 | 1;
    uStack_2c = uVar1;
    iStack_28 = iVar5;
LAB_0c48545c:
    iVar5 = func_0x0c595e30(iVar5,param_2,uVar1);
  }
  *(undefined1 *)(iVar5 + uVar1) = 0;
  uStack_40 = 0;
  iStack_38 = 0;
  FUN_0c4a62e0(&uStack_30,&uStack_40);
  puVar7 = (uint *)uStack_40;
  if (uStack_40._4_4_ == (uint *)uStack_40) {
    if (0xc < (uint)((int)uStack_40._4_4_ - (int)(uint *)uStack_40)) goto LAB_0c485352;
    puVar2 = (uint *)uStack_40;
    if ((uint *)uStack_40 == (uint *)0x0) goto LAB_0c48532e;
  }
  else {
    if ((int)((uint)(byte)*(uint *)uStack_40 << 0x1f) < 0) {
      pbVar4 = (byte *)((uint *)uStack_40)[2];
    }
    else {
      pbVar4 = (byte *)((int)(uint *)uStack_40 + 1);
    }
    *(byte *)(param_1 + 0xc) = *pbVar4;
    puVar6 = uStack_40._4_4_;
    if (0xc < (uint)((int)uStack_40._4_4_ - (int)(uint *)uStack_40)) {
LAB_0c485352:
      if ((int)((uint)(byte)((uint *)uStack_40)[3] << 0x1f) < 0) {
        pbVar4 = (byte *)((uint *)uStack_40)[5];
        uVar1 = func_0x0c5975d8(pbVar4);
        if (10 < uVar1) goto LAB_0c4853b8;
LAB_0c485366:
        uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
        iVar5 = (int)&uStack_24 + 1;
        if (uVar1 != 0) goto LAB_0c4853d2;
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_24._1_1_ = 0;
        uVar1 = uStack_24 & 0xff;
        if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c48537a;
LAB_0c4853e8:
        if (uVar1 >> 1 != 9) goto LAB_0c485380;
LAB_0c4853ee:
        iVar5 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cc1d4c8,9);
        if (iVar5 != 0) {
          uVar1 = uStack_24 & 0xff;
          uVar8 = uStack_20;
          if (-1 < (int)(uVar1 << 0x1f)) {
            uVar8 = uStack_24 >> 1 & 0x7f;
          }
          if (uVar8 == 9) {
            iVar5 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cc1d4d4,9);
            if (iVar5 == 0) {
              uVar3 = 2;
              uVar1 = uStack_24 & 0xff;
              goto LAB_0c485382;
            }
            uVar1 = uStack_24 & 0xff;
          }
          goto LAB_0c485380;
        }
        uVar3 = 1;
        uVar1 = uStack_24 & 0xff;
      }
      else {
        pbVar4 = (byte *)((int)(uint *)uStack_40 + 0xd);
        uVar1 = func_0x0c5975d8(pbVar4);
        if (uVar1 < 0xb) goto LAB_0c485366;
LAB_0c4853b8:
        uVar8 = uVar1 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c9c1e5c(uVar8);
        uStack_24 = uVar8 | 1;
        uStack_20 = uVar1;
        iStack_1c = iVar5;
LAB_0c4853d2:
        iVar5 = func_0x0c595c58(iVar5,pbVar4,uVar1);
        *(undefined1 *)(iVar5 + uVar1) = 0;
        uVar1 = uStack_24 & 0xff;
        if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c4853e8;
LAB_0c48537a:
        if (uStack_20 == 9) goto LAB_0c4853ee;
LAB_0c485380:
        uVar3 = 0;
      }
LAB_0c485382:
      *(undefined1 *)(param_1 + 0xd) = uVar3;
      if ((int)(uVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
      }
      if ((uint *)uStack_40 == (uint *)0x0) goto LAB_0c48532e;
      puVar2 = (uint *)uStack_40;
      puVar6 = uStack_40._4_4_;
      puVar7 = (uint *)uStack_40;
      if (uStack_40._4_4_ == (uint *)uStack_40) goto LAB_0c485324;
    }
    do {
      while (puVar2 = puVar6 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[-1],*puVar2 & 0xfffffffe);
        puVar6 = puVar2;
        if (puVar2 == puVar7) goto LAB_0c485322;
      }
      puVar6 = puVar2;
    } while (puVar2 != puVar7);
LAB_0c485322:
    puVar2 = (uint *)uStack_40;
  }
LAB_0c485324:
  uStack_40 = CONCAT44(puVar7,(uint *)uStack_40);
  FUN_0c9c1eac(puVar2,iStack_38 - (int)puVar2);
LAB_0c48532e:
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_28,uStack_30 & 0xfffffffe);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 8);
  if (iVar5 == 0) {
    return;
  }
  uVar1 = *(byte *)(iVar5 + 0xe) - 1 & 0xff;
  if (uVar1 < 3) {
    uVar3 = *(undefined1 *)(uVar1 + 0x2cdacef4);
  }
  else {
    uVar3 = 0;
  }
  if (*(char *)(param_1 + 0xc) != 'x') {
    if (*(char *)(param_1 + 0xc) != 'y') {
      return;
    }
    (*(code *)0x1c02d36d)(*(undefined4 *)(param_1 + 8));
    return;
  }
  (*(code *)0x1c02d351)(*(undefined4 *)(param_1 + 8),uVar3);
  return;
}


