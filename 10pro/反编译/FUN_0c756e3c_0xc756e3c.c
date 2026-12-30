// FUN_0c756e3c @ 0xc756e3c  (thumb)

/* WARNING: Instruction at (ram,0x0c816f7c) overlaps instruction at (ram,0x0c816f7a)
    */

int * FUN_0c756e3c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                  int *param_6,int param_7,uint param_8,int *param_9,int param_10)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar6;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar7;
  int unaff_r11;
  undefined4 *puVar8;
  undefined4 in_lr;
  undefined *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_14;
  
  if (*(ushort *)(param_3 + 6) != param_4) {
    uVar10 = FUN_0c754c40();
    piVar3 = (int *)uVar10;
    if (piVar3 != (int *)0x0) goto LAB_0c756e54;
LAB_0c756efa:
    piVar3 = (int *)uVar10;
    piVar6 = (int *)(*(ushort *)(param_3 + 6) - 0x2011);
    switch(piVar6) {
    case (int *)0x0:
      goto FUN_0c816fa4;
    case (int *)0x1:
      goto FUN_0c816f98;
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0x6:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xb:
    case (int *)0xc:
    case (int *)0xd:
    case (int *)0xe:
    case (int *)0xf:
    case (int *)0x10:
    case (int *)0x11:
    case (int *)0x12:
    case (int *)0x13:
    case (int *)0x14:
    case (int *)0x15:
      goto FUN_0c816e76;
    case (int *)0x16:
FUN_0c816fd0:
      if ((unaff_r9 != unaff_r11) && (iVar2 = unaff_r11 - unaff_r10, iVar2 != -1)) {
        piVar6 = (int *)(iVar2 + 0xc);
        if ((piVar3 < piVar6) ||
           (piVar3 = (int *)((int)piVar3 - (int)piVar6), (int *)0xffffffef < piVar3)) {
          puVar9 = &UNK_0c817155;
          piVar6 = (int *)heapcheck();
          software_bkpt(0xf4);
          *piVar6 = iVar2;
          piVar6 = piVar6 + 1;
          puVar8 = (undefined4 *)&stack0xfffffff0;
          if (param_3 == 0xc9) {
            puVar8 = &uStack_24;
            uStack_24 = 0xc9;
            piStack_20 = piVar3;
            puStack_1c = unaff_r6;
            puStack_18 = &stack0xfffffff0;
            puStack_14 = puVar9;
          }
          uVar11 = Anim();
          uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
          uVar12 = bt_pm_remote_device_disconnected(piVar6,&UNK_0c8d6d85,0x2cc9c0a0,0);
          *(undefined8 *)(puVar8 + -5) = uVar12;
          puVar8[-7] = 0x2cc9c0ac;
          puVar8[-3] = 7;
          FUN_0c7d6a4c(piVar6,7,(int)uVar11,uVar7);
          piVar3 = (int *)FUN_0c7d63f8(piVar6,extraout_r1_01,(int)uVar11,uVar7);
          return piVar3;
        }
        if (piVar3 < (int *)0xb) {
          param_8 = CONCAT31(param_8._1_3_,(char)piVar3 * '\x02');
          iVar2 = (int)&param_8 + 1;
          if (piVar3 != (int *)0x0) goto code_r0x0c817042;
                    /* WARNING: Ignoring partial resolution of indirect */
          param_8._1_1_ = 0;
        }
        else {
          iVar2 = FUN_0c689664((uint)(piVar3 + 4) & 0xfffffff0);
          param_8 = (uint)(piVar3 + 4) & 0xfffffff0 | 1;
          unaff_r5 = param_5 & 1;
          param_9 = piVar3;
          param_10 = iVar2;
code_r0x0c817042:
          iVar2 = func_0x0c4c7d80(iVar2,unaff_r10 + (int)piVar6,piVar3);
          *(undefined1 *)(iVar2 + (int)piVar3) = 0;
        }
        if (unaff_r5 != 0) {
          FUN_0c688864(param_7,param_5 & 0xfffffffe);
        }
        param_7 = param_10;
        param_6 = param_9;
        param_5 = param_8;
      }
      goto code_r0x0c816e24;
    case (int *)0x17:
      goto FUN_0c816f80;
    default:
      goto LAB_0c756e76;
    }
  }
  uVar10 = FUN_0c756ac4(param_3);
  piVar3 = (int *)uVar10;
  if (piVar3 == (int *)0x0) goto LAB_0c756efa;
LAB_0c756e54:
  (**(code **)(param_3 + 0xc))(piVar3);
  iVar2 = FUN_0c752028();
  if (iVar2 == 0) {
    if (*(short *)(param_3 + 6) == 0x2011) {
      piVar3[2] = piVar3[2] | 0x50;
      piVar3 = (int *)status_init(param_3);
      return piVar3;
    }
    if (*(short *)(param_3 + 6) == 0x2027) {
      piVar3[2] = piVar3[2] | 0xa0;
      piVar3 = (int *)status_init(param_3);
      return piVar3;
    }
LAB_0c756e76:
    piVar3 = (int *)status_init(param_3);
    return piVar3;
  }
  piVar6 = (int *)(*(ushort *)(param_3 + 6) - 0x2011);
  switch(piVar6) {
  case (int *)0x0:
    unaff_r6 = (undefined4 *)(iVar2 + 0x10U & 0xfffffff0);
    break;
  case (int *)0x1:
    goto FUN_0c816f9c;
  case (int *)0x2:
  case (int *)0x3:
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x6:
  case (int *)0x7:
  case (int *)0x8:
  case (int *)0x9:
  case (int *)0xa:
  case (int *)0xb:
  case (int *)0xc:
  case (int *)0xd:
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x10:
  case (int *)0x11:
  case (int *)0x12:
  case (int *)0x13:
  case (int *)0x14:
  case (int *)0x15:
    goto FUN_0c816e76;
  case (int *)0x16:
    break;
  case (int *)0x17:
    goto FUN_0c816f80;
  default:
    goto LAB_0c756e76;
  }
  param_7 = FUN_0c689664(unaff_r6,iVar2);
  param_5 = (uint)unaff_r6 | 1;
  param_6 = piVar3;
  iVar2 = func_0x0c4c7d80(param_7);
  *(undefined1 *)(iVar2 + (int)piVar3) = 0;
  unaff_r6 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(unaff_r6 + 3) = 0;
  uVar4 = uRam2cc9bf3c;
  uVar7 = uRam2cc9bf38;
  unaff_r5 = param_5 & 1;
  unaff_r10 = param_7;
  piVar3 = param_6;
  if ((param_5 & 1) == 0) {
    unaff_r10 = (int)&param_5 + 1;
    piVar3 = (int *)(param_5 >> 1 & 0x7f);
  }
  unaff_r6[2] = uRam2cc9bf40;
  *unaff_r6 = uVar7;
  unaff_r6[1] = uVar4;
  if (0xb < (int)piVar3) {
    unaff_r9 = unaff_r10 + (int)piVar3;
    iVar2 = unaff_r10;
    piVar6 = piVar3;
    do {
      unaff_r11 = func_0x0c4c8538(iVar2,0x40,(int)piVar6 + -0xb);
      if (unaff_r11 == 0) break;
      iVar2 = FUN_0c130b48(unaff_r11,unaff_r6,0xc);
      if (iVar2 == 0) goto FUN_0c816fd0;
      iVar2 = unaff_r11 + 1;
      piVar6 = (int *)(unaff_r9 - iVar2);
    } while (0xb < (int)piVar6);
  }
code_r0x0c816e24:
  FUN_0c688864(unaff_r6,0x10);
  if ((int)(param_5 << 0x1f) < 0) {
    if (param_6 == (int *)0x0) goto code_r0x0c81710e;
code_r0x0c816e3c:
    FUN_0c85475c(1,0x2cc9bf84,0x2cc9bef4,0x45);
    detail_refresh(param_3);
    piVar3 = (int *)FUN_0c7d6260(param_3);
    if (*(code **)(*piVar3 + 0x34) == (code *)&UNK_0c8a13b1) {
      param_8 = piVar3[0x3e];
      piVar6 = (int *)piVar3[0x3f];
      param_9 = piVar6;
      if (piVar6 != (int *)0x0) {
FUN_0c816e76:
        piVar6 = piVar6 + 1;
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
      }
    }
    else {
      (**(code **)(*piVar3 + 0x34))(&param_8,piVar3);
    }
    iVar2 = FUN_0c816900(param_8,&param_5);
    piVar6 = param_9;
    if ((param_9 != (int *)0x0) && (iVar5 = param_9[1], param_9[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)(*param_9 + 8))(param_9);
      FUN_0c15ca60(piVar6);
    }
    if (iVar2 == 0) {
      FUN_0c85475c(3,0x2cc9bfbc,0x2cc9bef4,0x4c);
      goto code_r0x0c816eca;
    }
    uVar7 = *(undefined4 *)(piVar3[0x19] + 0xa4);
    iVar2 = set_battery_vbus_state(uVar7);
    if (iVar2 == 0) goto code_r0x0c816eca;
    iVar5 = param_7;
    if (-1 < (int)(param_5 << 0x1f)) {
      iVar5 = (int)&param_5 + 1;
    }
    btn_number_event_handler(&stack0xfffffff8,uVar7,iVar5);
    uVar4 = FUN_0c7a190c(iVar2,extraout_r1,unaff_r7,in_lr);
    iVar5 = FUN_0c7d62a8();
    if (iVar5 == 0) {
      FUN_0c85475c(1,0x2cc9c008,0x2cc9bef4,0x5a);
      FUN_0c7a18fc(&stack0xfffffff8,iVar2,0,3);
      FUN_0c7a27a4(&stack0xfffffff8,uVar7,unaff_r7,in_lr);
      uVar11 = FUN_0c7a190c(iVar2,extraout_r1_00,unaff_r7,in_lr);
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      piVar3 = (int *)uVar11;
      FUN_0c7d63f8(param_3,uVar7,uVar4,in_lr);
      iVar2 = FUN_0c7d62a8(piVar3,uVar7);
      if (iVar2 != 0) {
        piVar6 = (int *)0x63;
        goto FUN_0c816f80;
      }
    }
    else {
      FUN_0c85475c(1,0x2cc9c068,0x2cc9bef4,0x6a);
      piVar3 = (int *)FUN_0c85a294(piVar3[0x43],param_3);
      iVar2 = FUN_0c7d62a8();
      if (iVar2 != 0) {
        piVar6 = (int *)0x6e;
FUN_0c816f80:
        FUN_0c85475c(3,0x2cc9c03c,0x2cc9bef4,piVar6);
      }
    }
  }
  else {
    if ((byte)param_5 >> 1 != 0) goto code_r0x0c816e3c;
code_r0x0c81710e:
    FUN_0c85475c(3,0x2cc9bf48,0x2cc9bef4,0x41);
    detail_refresh(param_3);
code_r0x0c816eca:
    piVar3 = (int *)0x0;
  }
  if (-1 < (int)(param_5 << 0x1f)) {
    return piVar3;
  }
  uVar10 = CONCAT44(param_5,param_7) & 0xfffffffeffffffff;
FUN_0c816f98:
  FUN_0c688864((int)uVar10,(int)(uVar10 >> 0x20));
FUN_0c816f9c:
FUN_0c816fa4:
  return piVar3;
}


