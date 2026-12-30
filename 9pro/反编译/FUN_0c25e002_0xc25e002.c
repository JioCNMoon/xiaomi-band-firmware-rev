// FUN_0c25e002 @ 0xc25e002  (thumb)

void FUN_0c25e002(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int unaff_r6;
  undefined4 uVar7;
  int *unaff_r7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  FUN_0c06b0e8(6,0x2c6b2a37,0x2c6bf31a,0x2c6b418e);
  iVar2 = FUN_0c2587a6();
  if (iVar2 != 0) {
    FUN_0c269504();
  }
  FUN_0c25b7d8(0x14);
  FUN_0c259d88(2);
  FUN_0c271730();
  FUN_0c258b4c();
  uVar4 = unaff_r6 - 1U & 0xff;
  unaff_r7[2] = uVar4;
  if (uVar4 < 10) {
    FUN_0c06b0e8(6,0x2c6b2a51,0x2c6bf31a,0x2c6b4030);
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 0xc;
      if (unaff_r6 == *(int *)(iVar3 + 0x200cd4f8)) {
        *(short *)(iVar3 + 0x200cd4fe) = *(short *)(iVar3 + 0x200cd4fe) + 1;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
    iVar3 = 0;
    iVar9 = 1;
    iVar2 = 0;
    piVar8 = (int *)0x200cd4f8;
    do {
      iVar10 = iVar2 + 1;
      if ((*(ushort *)((int)piVar8 + 6) <= *(ushort *)((int)piVar8 + 0x12)) &&
         ((*(ushort *)((int)piVar8 + 6) < *(ushort *)((int)piVar8 + 0x12) ||
          ((unaff_r6 != *piVar8 && (unaff_r6 == piVar8[3])))))) {
        unaff_r7[1] = iVar2 + iVar9;
        *unaff_r7 = iVar3 - iVar2;
        piVar6 = piVar8;
        while( true ) {
          piVar1 = piVar6;
          piVar6 = piVar1 + -3;
          unaff_r7[3] = *unaff_r7 + iVar10;
          iVar2 = piVar1[1];
          iVar3 = piVar1[2];
          unaff_r7[5] = *piVar1;
          unaff_r7[6] = iVar2;
          unaff_r7[7] = iVar3;
          *piVar1 = piVar1[3];
          piVar1[1] = piVar1[4];
          piVar1[2] = piVar1[5];
          iVar2 = unaff_r7[6];
          iVar3 = unaff_r7[7];
          iVar5 = unaff_r7[1];
          piVar1[3] = unaff_r7[5];
          piVar1[4] = iVar2;
          piVar1[5] = iVar3;
          if (iVar10 == iVar5) break;
          iVar10 = iVar10 + 1;
          if ((*(ushort *)((int)piVar1 + 6) < *(ushort *)((int)piVar1 + -6)) ||
             ((*(ushort *)((int)piVar1 + 6) <= *(ushort *)((int)piVar1 + -6) &&
              ((unaff_r6 == *piVar6 || (unaff_r6 != *piVar1)))))) break;
        }
        iVar3 = unaff_r7[3];
      }
      iVar2 = iVar10;
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 3;
    } while (iVar9 != 10);
    FUN_0c06b0e8(6,0x2c6b2a79,0x2c6bf31a,0x2c6b3f32);
    FUN_0c06b0e8(6,0x2c6b2ab8,0x2c6bf31a,0x2c6b3d7a);
    iVar2 = FUN_0c07112c(0x78);
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c6b2acc,0x2c6bf31a,0x2c6b3d7a);
    }
    else {
      func_0x0c4349f0(iVar2,0x200cd4f8,0x78);
      iVar3 = resource_manager_get_theme_color_group_table(&UNK_0c2fb995,iVar2,0);
      if (iVar3 < 0) {
        FUN_0c06b0e8(4,0x2c6b2af1,0x2c6bf31a,0x2c6b3d7a);
        FUN_0c27b994(iVar2);
      }
    }
    uRam200cd6f5 = 1;
  }
  iVar2 = FUN_0c260674();
  if (iVar2 == 0) {
    iVar2 = FUN_0c260690();
    if (iVar2 == 0) {
      uVar7 = 0;
    }
    else {
      iVar2 = FUN_0c27a9d0();
      if (iVar2 < 0) {
        FUN_0c06b0e8(3,0x2c6b2b10,0x2c6bf31a,0x2c6b41e2);
      }
      else {
        iVar2 = iRam200c8b48 + iVar2 * 0x10;
        iVar3 = *(int *)(iVar2 + 8);
        if (iVar3 != -1) {
          iVar3 = iVar3 + 1;
        }
        *(int *)(iVar2 + 8) = iVar3;
        FUN_0c06b0e8(6,0x2c6b2b31,0x2c6bf31a,0x2c6b41e2);
        uVar4 = FUN_0c27a9d0();
        iVar2 = create_encoder_thread(iRam200c8b48);
        if (iVar2 != 0) {
          FUN_0c27ec78();
          iVar2 = FUN_0c27a9d0();
          FUN_0c06b0e8(6,0x2c6b2b53,0x2c6bf31a,0x2c6b4122);
          bg_img_opa(0xf0003,uVar4 & 0xffff | iVar2 << 0x10,0);
        }
      }
      uVar4 = FUN_0c27a9d0();
      if (uVar4 < 8) {
        FUN_0c25b55c(1);
        FUN_0c25b55c(2);
      }
      FUN_0c26584c();
      uVar7 = 2000;
    }
  }
  else {
    FUN_0c2ea340(unaff_r7 + 5,2);
    iVar2 = FUN_0c25df50();
    if ((iVar2 != 0) && ((char)unaff_r7[5] == '\x02')) {
      bt_event_setupwizard_status_update(0x2a,0,1);
    }
    uVar7 = 0;
  }
  FUN_0c25d3d4();
  FUN_0c25ab50(0x66);
  FUN_0c25a53c();
  FUN_0c260dd4();
  FUN_0c260dbc();
  iVar2 = FUN_0c1da288(&UNK_0c2db6fd,uVar7,0);
  if (iVar2 == 0) {
    FUN_0c25b5c0();
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = 1;
  }
  if ((uint)unaff_r7[2] < 10) {
    FUN_0c25b708();
  }
  bg_img_opa(0xf0001,0,1);
  return;
}


