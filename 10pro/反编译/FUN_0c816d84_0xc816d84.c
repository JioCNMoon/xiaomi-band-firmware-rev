// FUN_0c816d84 @ 0xc816d84  (thumb)

undefined8
FUN_0c816d84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  
  if (param_5 < 1) {
    FUN_0c85475c(3,0x2cc9bf04,0x2cc9bef4,0x38,param_5);
    return 0x300000000;
  }
  uVar3 = FUN_0c7d6d04(param_1,param_2,*param_6,param_6[1]);
  piVar4 = (int *)func_0x0c4c85b0();
  if (piVar4 < (int *)0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar4 << 1));
    iVar8 = (int)&uStack_40 + 1;
    if (piVar4 != (int *)0x0) goto LAB_0c816fc2;
  }
  else {
    iVar8 = FUN_0c689664((uint)(piVar4 + 4) & 0xfffffff0);
    uStack_40 = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
    piStack_3c = piVar4;
    iStack_38 = iVar8;
LAB_0c816fc2:
    iVar8 = func_0x0c4c7d80(iVar8,uVar3,piVar4);
  }
  *(undefined1 *)(iVar8 + (int)piVar4) = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(puVar5 + 3) = 0;
  uVar2 = uRam2cc9bf3c;
  uVar1 = uRam2cc9bf38;
  uStack_4c = uStack_40 & 1;
  iVar8 = iStack_38;
  piVar4 = piStack_3c;
  if ((uStack_40 & 1) == 0) {
    iVar8 = (int)&uStack_40 + 1;
    piVar4 = (int *)(uStack_40 >> 1 & 0x7f);
  }
  puVar5[2] = uRam2cc9bf40;
  *puVar5 = uVar1;
  puVar5[1] = uVar2;
  if (0xb < (int)piVar4) {
    iVar7 = iVar8;
    piVar9 = piVar4;
    while (iVar7 = func_0x0c4c8538(iVar7,0x40,(int)piVar9 - 0xb), iVar7 != 0) {
      iVar6 = FUN_0c130b48(iVar7,puVar5,0xc);
      if (iVar6 == 0) {
        if ((iVar8 + (int)piVar4 != iVar7) && (iVar7 = iVar7 - iVar8, iVar7 != -1)) {
          piVar9 = (int *)(iVar7 + 0xc);
          if ((piVar4 < piVar9) ||
             (piVar4 = (int *)((int)piVar4 - (int)piVar9), (int *)0xffffffef < piVar4)) {
            piVar4 = (int *)heapcheck();
            software_bkpt(0xf4);
            *piVar4 = iVar7;
            piVar4 = piVar4 + 1;
            uVar11 = Anim();
            uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
            bt_pm_remote_device_disconnected(piVar4,&UNK_0c8d6d85,0x2cc9c0a0,0);
            FUN_0c7d6a4c(piVar4,7,(int)uVar11,uVar3,0x2cc9c0ac);
            uVar11 = FUN_0c7d63f8(piVar4,extraout_r1_01,(int)uVar11,uVar3);
            return uVar11;
          }
          if (piVar4 < (int *)0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)piVar4 * '\x02');
            iVar7 = (int)&uStack_34 + 1;
            if (piVar4 != (int *)0x0) goto LAB_0c817042;
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_34._1_1_ = 0;
          }
          else {
            iVar7 = FUN_0c689664((uint)(piVar4 + 4) & 0xfffffff0);
            uStack_34 = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
            uStack_4c = uStack_40 & 1;
            piStack_30 = piVar4;
            iStack_2c = iVar7;
LAB_0c817042:
            iVar8 = func_0x0c4c7d80(iVar7,iVar8 + (int)piVar9,piVar4);
            *(undefined1 *)(iVar8 + (int)piVar4) = 0;
          }
          if (uStack_4c != 0) {
            FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
          }
          iStack_38 = iStack_2c;
          piStack_3c = piStack_30;
          uStack_40 = uStack_34;
        }
        break;
      }
      iVar7 = iVar7 + 1;
      piVar9 = (int *)((iVar8 + (int)piVar4) - iVar7);
      if ((int)piVar9 < 0xc) break;
    }
  }
  FUN_0c688864(puVar5,0x10);
  if ((int)(uStack_40 << 0x1f) < 0) {
    iVar8 = iStack_38;
    if (piStack_3c == (int *)0x0) goto LAB_0c81710e;
LAB_0c816e3c:
    FUN_0c85475c(1,0x2cc9bf84,0x2cc9bef4,0x45,uVar3,iVar8);
    detail_refresh(param_1,uVar3);
    piVar4 = (int *)FUN_0c7d6260(param_1);
    if (*(code **)(*piVar4 + 0x34) == (code *)&UNK_0c8a13b1) {
      uStack_34 = piVar4[0x3e];
      piStack_30 = (int *)piVar4[0x3f];
      if (piStack_30 != (int *)0x0) {
        piVar9 = piStack_30 + 1;
        do {
          ExclusiveAccess(piVar9);
          bVar10 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar10);
        *piVar9 = *piVar9 + 1;
      }
    }
    else {
      (**(code **)(*piVar4 + 0x34))(&uStack_34,piVar4);
    }
    iVar8 = FUN_0c816900(uStack_34,&uStack_40);
    piVar9 = piStack_30;
    if ((piStack_30 != (int *)0x0) &&
       (iVar7 = piStack_30[1], piStack_30[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)(*piStack_30 + 8))(piStack_30);
      FUN_0c15ca60(piVar9);
    }
    if (iVar8 == 0) {
      iVar8 = iStack_38;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        iVar8 = (int)&uStack_40 + 1;
      }
      FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c,iVar8);
    }
    else {
      uVar3 = *(undefined4 *)(piVar4[0x19] + 0xa4);
      iVar8 = set_battery_vbus_state(uVar3);
      if (iVar8 != 0) {
        iVar7 = iStack_38;
        if (-1 < (int)(uStack_40 << 0x1f)) {
          iVar7 = (int)&uStack_40 + 1;
        }
        btn_number_event_handler(&uStack_48,uVar3,iVar7);
        uVar2 = uStack_44;
        uVar1 = uStack_48;
        uVar11 = FUN_0c7a190c(iVar8,extraout_r1,uStack_48,uStack_44);
        iVar7 = FUN_0c7d62a8();
        if (iVar7 == 0) {
          iVar7 = iStack_38;
          if (-1 < (int)((uStack_40 & 0xff) << 0x1f)) {
            iVar7 = (int)&uStack_40 + 1;
          }
          FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a,iVar7);
          FUN_0c7a18fc(&uStack_48,iVar8,0,3);
          FUN_0c7a27a4(&uStack_48,uVar3,uVar1,uVar2,uStack_48,uStack_44);
          uVar12 = FUN_0c7a190c(iVar8,extraout_r1_00,uStack_48,uStack_44);
          uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
          FUN_0c7d63f8(param_1,uVar3,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          iVar8 = FUN_0c7d62a8((int)uVar12,uVar3);
          if (iVar8 == 0) goto joined_r0x0c816f8e;
          bVar10 = (int)(uStack_40 << 0x1f) < 0;
          if (bVar10) {
            iVar8 = iStack_38;
          }
          uVar3 = 99;
          if (!bVar10) {
            iVar8 = (int)&uStack_40 + 1;
          }
        }
        else {
          iVar8 = iStack_38;
          if (-1 < (int)((uStack_40 & 0xff) << 0x1f)) {
            iVar8 = (int)&uStack_40 + 1;
          }
          FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a,iVar8);
          uVar12 = FUN_0c85a294(piVar4[0x43],param_1);
          iVar8 = FUN_0c7d62a8();
          if (iVar8 == 0) goto joined_r0x0c816f8e;
          uVar3 = 0x6e;
          iVar8 = iStack_38;
          if (-1 < (int)(uStack_40 << 0x1f)) {
            iVar8 = (int)&uStack_40 + 1;
          }
        }
        FUN_0c85475c(3,0x2cc9c03c,0x2cc9bef4,uVar3,iVar8);
        goto joined_r0x0c816f8e;
      }
    }
  }
  else {
    if ((byte)uStack_40 >> 1 != 0) {
      iVar8 = (int)&uStack_40 + 1;
      goto LAB_0c816e3c;
    }
LAB_0c81710e:
    FUN_0c85475c(3,0x2cc9bf48,0x2cc9bef4,0x41,uVar3);
    detail_refresh(param_1,uVar3);
  }
  uVar12 = 0x300000000;
joined_r0x0c816f8e:
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return uVar12;
  }
  FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  return uVar12;
}


