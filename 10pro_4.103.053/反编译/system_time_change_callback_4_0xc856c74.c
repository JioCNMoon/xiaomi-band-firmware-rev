// system_time_change_callback_4 @ 0xc856c74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void system_time_change_callback_4(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lStack_b0;
  undefined1 auStack_a4 [4];
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  uint uStack_2c;
  undefined *puStack_28;
  int iStack_24;
  int *piStack_20;
  undefined *puStack_1c;
  int *piStack_18;
  
  if (param_1 == (int *)0x0) {
    uStack_48 = 0x2cdf5f54;
    uStack_44 = 0x2cbf13a8;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8);
    return;
  }
  iVar11 = *param_1;
  if (iVar11 == 0) {
    return;
  }
  switch(param_2) {
  case 0:
    if (param_3 == (int *)0x0) {
      uStack_48 = 0x2cdf5f48;
      FUN_0ca4ef40(3,0,0x2ccbd708,0x2ccbe0f8);
      return;
    }
    if (*(int *)(iVar11 + 0xc) != 0) {
      FUN_0c8d961c();
      *(undefined4 *)(iVar11 + 0xc) = 0;
    }
    piVar3 = (int *)FUN_0c8d95a0(param_3);
    *(int **)(iVar11 + 0xc) = piVar3;
    if (piVar3 == (int *)0x0) {
      uStack_48 = 0x2cdf5f48;
      FUN_0ca4ef40(3,0,0x2ccbd6e0,0x2ccbe0f8);
      return;
    }
    goto code_r0x0c856d1e;
  case 1:
    if (*(int *)(iVar11 + 0xc) != 0) {
      FUN_0c8d961c();
      *(undefined4 *)(iVar11 + 0xc) = 0;
    }
    break;
  case 2:
    piVar3 = *(int **)(iVar11 + 0xc);
    if (piVar3 == (int *)0x0) {
      return;
    }
code_r0x0c856d1e:
    puStack_28 = (undefined *)0x2ce007c4;
    iStack_24 = piVar3[2];
    puStack_1c = (undefined *)0x2cbbcec4;
    piStack_20 = piVar3;
    FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978);
    *(undefined1 *)(piVar3 + 7) = 0;
    if (*(char *)((int)piVar3 + 0x1d) != '\0') {
      return;
    }
    piVar8 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar8;
    *piVar8 = *piVar3;
    *piVar3 = 0;
    piVar3[1] = 0;
    *(undefined1 *)((int)piVar3 + 0x1d) = 1;
    piVar8 = piRam201178fc;
    *piVar3 = 0x201178f8;
    piVar3[1] = (int)piVar8;
    *piRam201178fc = (int)piVar3;
    piRam201178fc = piVar3;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar5 = uRam201178e4;
    piVar3 = piRam201178f8;
joined_r0x0c8d6df6:
    for (; piVar3 != (int *)0x201178f8; piVar3 = (int *)*piVar3) {
      uVar9 = piVar3[3];
      if ((0 < (int)uVar9) && ((int)uVar5 < (int)uVar9)) {
        uVar5 = uVar9;
      }
    }
    if (uRam201179d8 == uVar5) {
      return;
    }
    if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
    uVar9 = uVar5 - uRam201179d8;
    bVar13 = CARRY4(uRam20117be0,uVar9);
    uRam20117be0 = uRam20117be0 + uVar9;
    iRam20117be4 = iRam20117be4 + ((int)uVar9 >> 0x1f) + (uint)bVar13;
    uVar14 = FUN_0c8fad24();
    iVar11 = (int)((ulonglong)uVar14 >> 0x20);
    uVar9 = (uint)uVar14;
    uVar6 = uVar5 + uVar9;
    iVar4 = iVar11 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar9);
    if ((int)((iVar4 - iRam20117be4) - (uint)(uVar6 < uRam20117be0)) < 0 !=
        (SBORROW4(iVar4,iRam20117be4) != SBORROW4(iVar4 - iRam20117be4,(uint)(uVar6 < uRam20117be0))
        )) {
      uRam20117be0 = uVar6;
      iRam20117be4 = iVar4;
    }
    iVar4 = FUN_0c278a10(0x20117be8);
    cVar1 = cRam20117d59;
    if (iVar4 == 0) {
      if (((int)uVar5 < (int)uRam201179d8) ||
         ((int)((iVar11 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar11,iRam20117be4) !=
          SBORROW4(iVar11 - iRam20117be4,(uint)(uVar9 < uRam20117be0))))) goto LAB_0c8d6e1a;
      iRam201179e4 = iRam201179e4 + 1;
      uStack_2c = 0x2ccccc8c;
      piStack_30 = (int *)0x2ce00878;
      puStack_28 = (undefined *)iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar1,2,uRam20117aa0);
      }
    }
    else {
      if ((int)uRam201179d8 < (int)uVar5) goto LAB_0c8d6e1a;
      FUN_0c280a18(0x20117be8);
      if ((int)((iVar11 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar11,iRam20117be4) !=
          SBORROW4(iVar11 - iRam20117be4,(uint)(uVar9 < uRam20117be0)))) {
        FUN_0c2789f0(uRam20117810);
        piStack_30 = (int *)0x0;
        uStack_2c = 0;
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0);
        goto LAB_0c8d6e1a;
      }
    }
    FUN_0c2789f0(uRam20117810);
    piStack_30 = (int *)0x0;
    uStack_2c = 0;
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar9,
                 (iRam20117be4 - iVar11) - (uint)(uRam20117be0 < uVar9));
LAB_0c8d6e1a:
    piStack_30 = (int *)0x2ce00858;
    uRam201179d8 = uVar5;
    uStack_2c = uVar5;
    FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978);
    return;
  case 3:
    piVar3 = *(int **)(iVar11 + 0xc);
    if (piVar3 == (int *)0x0) {
      return;
    }
    piStack_20 = (int *)0x2ce007b0;
    puStack_1c = (undefined *)piVar3[2];
    piStack_18 = piVar3;
    FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978);
    if (*(char *)((int)piVar3 + 0x1d) == '\0') {
      return;
    }
    piVar8 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar8;
    *piVar8 = *piVar3;
    *piVar3 = 0;
    piVar3[1] = 0;
    *(undefined1 *)((int)piVar3 + 0x1d) = 0;
    piVar8 = piRam201178f4;
    *piVar3 = 0x201178f0;
    piVar3[1] = (int)piVar8;
    *piRam201178f4 = (int)piVar3;
    piRam201178f4 = piVar3;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar5 = uRam201178e4;
    piVar3 = piRam201178f8;
    goto joined_r0x0c8d6df6;
  case 4:
    if ((param_3 == (int *)0x0) || (*(int *)(iVar11 + 0xc) == 0)) {
      uStack_48 = 0x2cdf5f48;
      FUN_0ca4ef40(3,0,0x2ccbd738,0x2ccbe0f8);
      return;
    }
    if (*param_3 != 0) {
      FUN_0c8d9cb4();
    }
    if ((char)param_3[1] != '\x03') {
      FUN_0c8d9db4(*(undefined4 *)(iVar11 + 0xc));
    }
    if (*(char *)((int)param_3 + 5) != '\x03') {
      FUN_0c8d9ed4(*(undefined4 *)(iVar11 + 0xc));
    }
    cVar1 = *(char *)((int)param_3 + 6);
    if (cVar1 != '\0') {
      if (cVar1 == '\x02') {
        iVar4 = 1;
      }
      else {
        iVar4 = (uint)(cVar1 == '\x03') << 1;
      }
      FUN_0c8d9d5c(*(undefined4 *)(iVar11 + 0xc),iVar4);
    }
    cVar1 = *(char *)((int)param_3 + 7);
    if (cVar1 == '\0') {
      return;
    }
    iVar11 = *(int *)(iVar11 + 0xc);
    if (cVar1 == '\x02') {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)(cVar1 == '\x03') << 1;
    }
    puStack_28 = (undefined *)0x2ce0076c;
    iStack_24 = *(undefined4 *)(iVar11 + 8);
    puStack_1c = *(undefined **)(uVar5 * 4 + 0x2ce009ec);
    piStack_20 = (int *)iVar11;
    FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978);
    if ((*(byte *)(iVar11 + 0x10) == uVar5) ||
       (*(char *)(iVar11 + 0x10) = (char)uVar5, *(char *)(iVar11 + 0x1d) == '\0')) {
      return;
    }
    func_0x0c595e30(&uStack_78,0x20117870);
    uVar5 = (uint)bRam20117870;
    uVar12 = uRam201178cc;
    piVar3 = piRam201178f8;
    if (uVar5 != 0) {
      for (; piVar3 != (int *)0x201178f8; piVar3 = (int *)*piVar3) {
        if (*(char *)(piVar3 + 4) != '\0') {
          uVar12 = *(char *)(piVar3 + 4) == '\x01';
        }
      }
    }
    puStack_1c = (undefined *)CONCAT31(puStack_1c._1_3_,uVar12);
    func_0x0c595e30(0x20117964,&uStack_78,0x60);
    uVar7 = 0x2cbbcec4;
    if (cRam201179c0 != '\0') {
      uVar7 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2ccccfb0,0x2cccc978,0x2ce00984,*(undefined4 *)(uVar5 * 4 + 0x2ce009f8),uVar7,
                 iRam20117970,iRam2011796c,iRam2011799c,iRam20117998);
    if (cRam20117964 == '\0') {
      if (cRam20117aa8 != '\0') {
        FUN_0c8d7144(0x2ccef974);
        lVar2 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
        if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0))
        goto LAB_0c8d7b02;
        goto LAB_0c8d7ae2;
      }
    }
    else if ((cRam20117b6f == '\0') || (-1 < iRam20117aa4 << 0x1f)) {
      if (cRam20117964 == '\x02') {
        if (cRam20117aa8 == '\0') {
          FUN_0c8d7210(0x2cbf369c);
        }
      }
      else {
        if (cRam20117964 == '\x01') {
          FUN_0ca4fa14(&uStack_78);
          FUN_0ca52f8c(&uStack_78,auStack_a4);
          iVar4 = iRam2011796c + iRam20117970 * 0x3c;
          iVar11 = iRam20117998 + iRam2011799c * 0x3c;
          iVar10 = iStack_a0 + iStack_9c * 0x3c;
          if (iVar4 == iVar11) {
LAB_0c8d7c18:
            FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
            FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
            iVar11 = iRam2011799c;
            iVar4 = iRam20117998;
            if (cRam20117aa8 == '\0') {
              FUN_0c8d7210(0x2cccd044);
              iVar11 = iRam2011799c;
              iVar4 = iRam20117998;
            }
          }
          else {
            if (iVar11 <= iVar4) {
              if (iVar10 < iVar4) goto LAB_0c8d7c14;
              goto LAB_0c8d7c18;
            }
            if (iVar4 <= iVar10) {
LAB_0c8d7c14:
              if (iVar10 < iVar11) goto LAB_0c8d7c18;
            }
            FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
            FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,&UNK_0c8d5f41,0);
            iVar11 = iRam20117970;
            iVar4 = iRam2011796c;
            if (cRam20117aa8 != '\0') {
              FUN_0c8d7144(0x2cccd050);
              iVar11 = iRam20117970;
              iVar4 = iRam2011796c;
            }
          }
          iVar11 = (iVar4 + iVar11 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
          if (iVar11 < 1) {
            iVar11 = iVar11 + 0x5a0;
          }
          lStack_b0 = FUN_0ca532a0(auStack_a4);
          lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar11 * 0x3c);
          FUN_0ca52f8c(&lStack_b0,&uStack_78);
          uStack_78 = 0;
          FUN_0ca4ef40(6,0,0x2cccd060,0x2cccc978,0x2ce00984,iStack_64 + 0x76c,iStack_68 + 1,
                       uStack_6c,uStack_70,uStack_74,0);
          if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
            FUN_0c8edbd8();
            lRam20117ae0._0_4_ = 5;
            lRam20117ae0._4_4_ = 0;
          }
          uRam20117aac = uStack_78;
          uRam20117ab0 = uStack_74;
          uRam20117ab4 = uStack_70;
          uRam20117ab8 = uStack_6c;
          iRam20117abc = iStack_68;
          iRam20117ac0 = iStack_64;
          uRam20117ac4 = uStack_60;
          uRam20117ac8 = uStack_5c;
          uRam20117acc = uStack_58;
          uRam20117ad0 = uStack_54;
          uRam20117ad4 = uStack_50;
          lRam20117ae0 = FUN_0c8ed618(0x20117aac);
          lVar2 = lRam20117ae0;
          if (lRam20117ae0 == 3) {
            FUN_0c8d7aa8(0);
            lVar2 = lRam20117ae0;
          }
          goto LAB_0c8d7ae2;
        }
        if (cRam20117aa8 == '\0') {
          FUN_0c8d7210(0x2cbe29a0);
        }
      }
    }
    else if (cRam20117aa8 != '\0') {
      FUN_0c8d7144(0x2cccce94);
    }
    lVar2 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
    if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
LAB_0c8d7b02:
      FUN_0c8edbd8();
      lRam20117ae0._0_4_ = 5;
      lRam20117ae0._4_4_ = 0;
      return;
    }
LAB_0c8d7ae2:
    lRam20117ae0._4_4_ = (uint)((ulonglong)lVar2 >> 0x20);
    lRam20117ae0._0_4_ = (uint)lVar2;
    return;
  case 5:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0x250002;
    piStack_30 = (int *)0x200eaec8;
    (*pcRam200eae94)(&uStack_3c);
    break;
  case 6:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0x250001;
    piStack_30 = (int *)0x200eaec8;
    puStack_28 = (undefined *)0xc871e21;
    puStack_1c = (undefined *)0xc871e51;
    (*pcRam200eae94)(&uStack_3c);
    break;
  case 7:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0x160018;
    (*pcRam200eae94)(&uStack_3c);
    break;
  case 8:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x25,(undefined2)uStack_38);
    piStack_30 = (int *)0x200eaec8;
    (*pcRam200eae90)(&uStack_3c);
    break;
  case 9:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0x250001;
    goto code_r0x0c856cb6;
  case 10:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0x250002;
code_r0x0c856cb6:
    (*pcRam200eae90)(&uStack_3c);
    break;
  case 0xb:
    uStack_38 = 0;
    uStack_34 = 0;
    piStack_30 = (int *)0x0;
    uStack_3c = (uint)param_3 & 0xff;
    uStack_2c = 0;
    FUN_0c8fb0e8(&uStack_3c);
    break;
  case 0xc:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x25,(undefined2)uStack_38);
    uStack_34 = CONCAT31(uStack_34._1_3_,2);
    puStack_28 = &UNK_0c871e81;
    puStack_1c = &UNK_0c871f11;
    piStack_30 = param_3;
    (*pcRam200eae94)(&uStack_3c);
    break;
  case 0xd:
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    piStack_30 = param_3;
    FUN_0c8fb0e8(&uStack_3c);
  }
  return;
}


