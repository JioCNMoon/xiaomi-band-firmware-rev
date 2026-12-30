// FUN_0c866330 @ 0xc866330  (thumb)

void FUN_0c866330(int param_1)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined8 uStack_28;
  int iStack_20;
  
  uStack_28 = 0;
  iStack_20 = 0;
  FUN_0c96594c(param_1 + 0x28,&uStack_28,0x20,1);
  iVar8 = (int)uStack_28._4_4_ - (int)(uint *)uStack_28;
  if (iVar8 == 0xc) {
    iVar8 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),0x2cca6408);
    if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
      uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
    }
    else {
      uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
    }
    if (uVar11 == 3) {
      iVar5 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cca5970,3);
      if (iVar5 == 0) {
        uVar4 = FUN_0c8657ec(param_1);
        func_0x0c4c9188(uVar4,2,0,iVar8);
        goto LAB_0c866504;
      }
      if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
        uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
      }
      else {
        uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
      }
    }
    pbVar7 = (byte *)(uint *)uStack_28;
    if (uVar11 == 6) {
      iVar5 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cc853e0,6);
      if (iVar5 == 0) {
        uVar4 = FUN_0c8657ec(param_1);
        func_0x0c4c9188(uVar4,9,0,0);
        goto LAB_0c866504;
      }
      if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
        uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
      }
      else {
        uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
      }
      pbVar7 = (byte *)(uint *)uStack_28;
      if (uVar11 == 6) {
        iVar5 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cca598c,6);
        if (iVar5 == 0) {
          uVar4 = FUN_0c8657ec(param_1);
          func_0x0c4c9188(uVar4,5,0,-iVar8);
          goto LAB_0c866504;
        }
        pbVar7 = (byte *)(uint *)uStack_28;
        if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
          uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
        }
        else {
          uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
        }
      }
    }
    if (uVar11 == 4) {
      iVar5 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca599c,4);
      if (iVar5 == 0) {
        uVar4 = FUN_0c8657ec(param_1);
        func_0x0c4c9188(uVar4,7,iVar8,0);
        goto LAB_0c866504;
      }
      pbVar7 = (byte *)(uint *)uStack_28;
      if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
        uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
      }
      else {
        uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
      }
    }
    if ((uVar11 != 5) || (iVar5 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca597c,5), iVar5 != 0))
    goto LAB_0c866364;
    uVar4 = FUN_0c8657ec(param_1);
    func_0x0c4c9188(uVar4,8,-iVar8,0);
LAB_0c866504:
    puVar10 = (uint *)uStack_28;
    if ((uint *)uStack_28 == (uint *)0x0) {
      return;
    }
    puVar9 = uStack_28._4_4_;
    if ((uint *)uStack_28 == uStack_28._4_4_) goto LAB_0c86638c;
    do {
      puVar9 = puVar9 + -3;
      bVar2 = (byte)*puVar9;
      while (-1 < (int)((uint)bVar2 << 0x1f)) {
        if (puVar10 == puVar9) goto LAB_0c86638a;
        puVar9 = puVar9 + -3;
        bVar2 = (byte)*puVar9;
      }
      FUN_0c688864(puVar9[2],*puVar9 & 0xfffffffe);
    } while (puVar10 != puVar9);
  }
  else {
    if (iVar8 == 0x18) {
      if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
        uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
      }
      else {
        uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
      }
      if (uVar11 == 4) {
        iVar8 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cca599c,4);
        if (iVar8 == 0) {
          if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0xc) << 0x1f) < 0) {
            pbVar7 = *(byte **)((int)(uint *)uStack_28 + 0x14);
          }
          else {
            pbVar7 = (byte *)((int)(uint *)uStack_28 + 0xd);
          }
          uVar4 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),pbVar7);
          uVar6 = FUN_0c8657ec(param_1);
          func_0x0c4c9188(uVar6,7,uVar4,0);
          goto LAB_0c866504;
        }
        if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
          uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
        }
        else {
          uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
        }
      }
      pbVar7 = (byte *)(uint *)uStack_28;
      if (uVar11 == 5) {
        iVar8 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cca597c,5);
        if (iVar8 == 0) {
          if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0xc) << 0x1f) < 0) {
            pbVar7 = *(byte **)((int)(uint *)uStack_28 + 0x14);
          }
          else {
            pbVar7 = (byte *)((int)(uint *)uStack_28 + 0xd);
          }
          iVar8 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),pbVar7);
          uVar4 = FUN_0c8657ec(param_1);
          func_0x0c4c9188(uVar4,8,-iVar8,0);
          goto LAB_0c866504;
        }
        pbVar7 = (byte *)(uint *)uStack_28;
        if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
          uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
        }
        else {
          uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
        }
      }
      if (uVar11 == 3) {
        iVar8 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca5970,3);
        if (iVar8 == 0) {
          if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0xc) << 0x1f) < 0) {
            pbVar7 = *(byte **)((int)(uint *)uStack_28 + 0x14);
          }
          else {
            pbVar7 = (byte *)((int)(uint *)uStack_28 + 0xd);
          }
          uVar4 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),pbVar7);
          uVar6 = FUN_0c8657ec(param_1);
          func_0x0c4c9188(uVar6,2,0,uVar4);
          goto LAB_0c866504;
        }
        pbVar7 = (byte *)(uint *)uStack_28;
        if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
          uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
        }
        else {
          uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
        }
      }
      if ((uVar11 == 6) && (iVar8 = FUN_0c15da8c(pbVar7,0,0xffffffff,0x2cca598c,6), iVar8 == 0)) {
        if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0xc) << 0x1f) < 0) {
          iVar8 = *(int *)((int)(uint *)uStack_28 + 0x14);
        }
        else {
          iVar8 = (int)(uint *)uStack_28 + 0xd;
        }
        iVar8 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),iVar8);
        uVar4 = FUN_0c8657ec(param_1);
        func_0x0c4c9188(uVar4,5,0,-iVar8);
        goto LAB_0c866504;
      }
    }
    else if (iVar8 == 0x30) {
      if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
        uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
        if (uVar11 != 4) goto LAB_0c866472;
LAB_0c8665ec:
        iVar8 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cca599c,4);
        if (iVar8 != 0) {
          if ((int)((uint)*(byte *)(uint *)uStack_28 << 0x1f) < 0) {
            uVar11 = *(uint *)((int)(uint *)uStack_28 + 4);
          }
          else {
            uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
          }
          goto LAB_0c866472;
        }
        if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0xc) << 0x1f) < 0) {
          pbVar7 = *(byte **)((int)(uint *)uStack_28 + 0x14);
        }
        else {
          pbVar7 = (byte *)((int)(uint *)uStack_28 + 0xd);
        }
        iVar8 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),pbVar7);
        bVar3 = false;
      }
      else {
        uVar11 = (uint)(*(byte *)(uint *)uStack_28 >> 1);
        if (uVar11 == 4) goto LAB_0c8665ec;
LAB_0c866472:
        if ((uVar11 != 5) ||
           (iVar8 = FUN_0c15da8c((uint *)uStack_28,0,0xffffffff,0x2cca597c,5), iVar8 != 0))
        goto LAB_0c866364;
        if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0xc) << 0x1f) < 0) {
          iVar8 = *(int *)((int)(uint *)uStack_28 + 0x14);
        }
        else {
          iVar8 = (int)(uint *)uStack_28 + 0xd;
        }
        iVar8 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),iVar8);
        bVar3 = true;
        iVar8 = -iVar8;
      }
      iVar5 = (int)(uint *)uStack_28 + 0x18;
      if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0x18) << 0x1f) < 0) {
        uVar11 = *(uint *)((int)(uint *)uStack_28 + 0x1c);
        if (uVar11 == 3) goto LAB_0c866742;
LAB_0c8664b8:
        if ((uVar11 != 6) || (iVar5 = FUN_0c15da8c(iVar5,0,0xffffffff,0x2cca598c,6), iVar5 != 0))
        goto LAB_0c866364;
        if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0x24) << 0x1f) < 0) {
          iVar5 = *(int *)((int)(uint *)uStack_28 + 0x2c);
        }
        else {
          iVar5 = (int)(uint *)uStack_28 + 0x25;
        }
        iVar5 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),iVar5);
        if (bVar3) {
          uVar4 = 6;
        }
        else {
          uVar4 = 4;
        }
        iVar5 = -iVar5;
      }
      else {
        uVar11 = (uint)(*(byte *)((int)(uint *)uStack_28 + 0x18) >> 1);
        if (uVar11 != 3) goto LAB_0c8664b8;
LAB_0c866742:
        iVar5 = FUN_0c15da8c(iVar5,0,0xffffffff,0x2cca5970,3);
        if (iVar5 != 0) {
          iVar5 = (int)(uint *)uStack_28 + 0x18;
          if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0x18) << 0x1f) < 0) {
            uVar11 = *(uint *)((int)(uint *)uStack_28 + 0x1c);
          }
          else {
            uVar11 = (uint)(*(byte *)((int)(uint *)uStack_28 + 0x18) >> 1);
          }
          goto LAB_0c8664b8;
        }
        if ((int)((uint)*(byte *)((int)(uint *)uStack_28 + 0x24) << 0x1f) < 0) {
          iVar5 = *(int *)((int)(uint *)uStack_28 + 0x2c);
        }
        else {
          iVar5 = (int)(uint *)uStack_28 + 0x25;
        }
        iVar5 = FUN_0c8d0368(*(undefined4 *)(param_1 + 0xc),iVar5);
        if (bVar3) {
          uVar4 = 3;
        }
        else {
          uVar4 = 1;
        }
      }
      uVar6 = FUN_0c8657ec(param_1);
      func_0x0c4c9188(uVar6,uVar4,iVar8,iVar5);
      goto LAB_0c866504;
    }
LAB_0c866364:
    uVar4 = FUN_0c8657ec(param_1);
    func_0x0c4c9188(uVar4,9,0);
    puVar10 = (uint *)uStack_28;
    if ((uint *)uStack_28 == (uint *)0x0) {
      return;
    }
    puVar9 = uStack_28._4_4_;
    if ((uint *)uStack_28 == uStack_28._4_4_) goto LAB_0c86638c;
    do {
      while (puVar1 = puVar9 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar9[-1],*puVar1 & 0xfffffffe);
        puVar9 = puVar1;
        if (puVar10 == puVar1) goto LAB_0c86638a;
      }
      puVar9 = puVar1;
    } while (puVar10 != puVar1);
  }
LAB_0c86638a:
  puVar9 = (uint *)uStack_28;
LAB_0c86638c:
  uStack_28 = CONCAT44(puVar10,(uint *)uStack_28);
  FUN_0c688864(puVar9,iStack_20 - (int)puVar9);
  return;
}


