// FUN_0c1ddd50 @ 0xc1ddd50  (thumb)

/* WARNING: Instruction at (ram,0x0c25e022) overlaps instruction at (ram,0x0c25e020)
    */

uint FUN_0c1ddd50(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  uint uVar5;
  undefined4 *unaff_r6;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r7;
  ushort uVar8;
  uint unaff_r8;
  uint *unaff_r10;
  uint *puVar9;
  int unaff_r11;
  undefined4 *in_r12;
  int iVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  char in_stack_ffffffd8;
  char cVar14;
  
  cVar14 = (char)unaff_r7;
  iVar10 = 0xc1ddd61;
  uVar13 = FUN_0c1c098c(0x2c683350);
  uVar6 = uRam00000011;
  puVar2 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  if ((uint)uVar13 != 1) {
    return (uint)uVar13;
  }
  uVar5 = *param_2;
  uVar3 = (byte)param_2[2] & 0x7f;
  if (uVar3 == 0x14) {
    if (*(short *)(uVar5 + 0x32) == 0) {
      return 1;
    }
    uVar8 = 0;
    iVar10 = *(int *)(uVar5 + 0x24);
    do {
      uVar6 = (uint)uVar8;
      iVar1 = *(int *)(iVar10 + uVar6 * 4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = func_0x0c434c78(iVar1,0x2c62929c);
      if (uVar3 == 0) {
        return 0;
      }
      if (**(char **)(iVar10 + uVar6 * 4) == '\0') {
        return uVar3;
      }
      uVar8 = uVar8 + 1;
    } while (-1 < (int)((uint)*(ushort *)(*(int *)(uVar5 + 0x2c) + uVar6 * 2) << 0x16));
    uVar6 = (uint)*(ushort *)(uVar5 + 0x32);
    if (uVar6 != 0) {
      iVar10 = FUN_0c1bb024(uVar5);
      uVar6 = (uint)(short)(iVar10 / (int)(uint)*(ushort *)(uVar5 + 0x32));
    }
    uVar6 = FUN_0c1c1308(param_2,uVar6);
    return uVar6;
  }
  if (uVar3 == 0x2c) {
LAB_0c1dddce:
    uVar3 = FUN_0c1d94bc(uVar5,*(undefined4 *)(uVar5 + 0x24));
LAB_0c1ddd9a:
    return uVar3;
  }
  if (0x16 < uVar3) {
    if (uVar3 != 0x2b) {
      return 1;
    }
    goto LAB_0c1dddce;
  }
  if (((byte)param_2[2] & 0x7f) == 0) {
    return 1;
  }
  iVar4 = uVar3 - 1;
  iVar1 = 0xc1dddec;
  uVar7 = 1;
  uVar3 = 1;
  switch(iVar4) {
  case 0:
    FUN_0c2ea340(&stack0xffffffd8);
    if (in_stack_ffffffd8 == '\x02') {
      FUN_0c06b0e8(6,0x2c6b29c5,0x2c6bf31a,0x2c6b3937);
      uVar5 = 1;
      FUN_0c25881e(uRam200cd768);
    }
    else {
      FUN_0c06b0e8(6,0x2c6b29dc,0x2c6bf31a,0x2c6b3937);
      FUN_0c25da20(1,uVar5);
    }
    uVar6 = FUN_0c257dbc(1,uVar5);
    return uVar6;
  case 1:
    if (iRam200cd7c8 == 0) {
      iRam200cd7c8 = is_hour(8,0x1e,&UNK_0c2dda65,0x200c9390);
    }
    if (iRam200cd780 == 0) {
      iRam200cd780 = FUN_0c1da288(&UNK_0c2dde2d,5000,0x200c9390);
    }
    if (iRam200cd77c == 0) {
      iRam200cd77c = FUN_0c1da288(&UNK_0c2ddae9,5000,0x200c9390);
    }
    uVar6 = FUN_0c25de2c(0);
    return uVar6;
  case 3:
  case 4:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    iVar10 = FUN_0c2606c8();
    if (iVar10 == 0) {
      if (0 < iRam200cd754) {
        FUN_0c06b0e8(4,0x2c6b297f,0x2c6bf31a,0x2c6b3796);
      }
      FUN_0c25db30(1);
      FUN_0c257e1c(0x15);
    }
    else {
      iVar10 = FUN_0c2588ec(0x42);
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0x1c) != 0)) {
        FUN_0c06b0e8(4,0x2c6b2952,0x2c6bf31a,0x2c6b3796);
      }
    }
    FUN_0c2606c8();
    uVar6 = FUN_0c06b0e8(6,0x2c6b29a9,0x2c6bf31a,0x2c6b3796);
    return uVar6;
  case 5:
    unaff_r6 = (undefined4 *)(in_stack_00000020 & 0xff);
    uVar5 = 1;
    if (4 < unaff_r8) {
      uVar6 = FUN_0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b418e);
      return uVar6;
    }
  case 2:
    FUN_0c06b0e8(6,0x2c6b2a37,0x2c6bf31a,0x2c6b418e);
    iVar10 = FUN_0c2587a6();
    if (iVar10 != 0) {
      FUN_0c269504();
    }
    param_2 = (uint *)0x0;
    FUN_0c25b7d8(0x14);
    break;
  case 7:
    if (uRam00000011 == 0) goto code_r0x0c25df94;
    uVar5 = *(uint *)(uRam00000011 + 0x34);
    if (param_2 == (uint *)0x11) {
      if (((0xe < uRam200cd798) || (99 < uRam200cd79c)) || (99 < uRam200cd7a0)) {
        uVar6 = 1;
        goto code_r0x0c25df94;
      }
code_r0x0c25dfac:
      iVar10 = FUN_0c27aa14(param_2);
      if (iVar10 == 0) {
        bVar12 = 0x3a < *(uint *)(uVar6 + 0x24);
        bVar11 = *(uint *)(uVar6 + 0x24) == 0x3b;
      }
      else {
        bVar12 = 0x62 < uVar5;
        bVar11 = uVar5 == 99;
      }
    }
    else {
      if (param_2 == (uint *)0x9) {
        uVar6 = *(uint *)(uRam00000011 + 0x50);
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        goto code_r0x0c25df94;
      }
      if (param_2 != (uint *)0xa) goto code_r0x0c25dfac;
      bVar12 = 0xd < uVar5;
      bVar11 = uVar5 == 0xe;
    }
    uVar6 = (uint)(bVar12 && !bVar11);
code_r0x0c25df94:
    FUN_0c25df44(0x60);
    return uVar6;
  case 0xc:
    goto FUN_0c25e0a4;
  case 0xd:
    uVar5 = 0xc1dddec0;
    break;
  case 0xe:
  case 0xf:
    uVar5 = (uint)puVar2 >> 8;
    puVar9 = (uint *)0x1;
    goto code_r0x0c25e092;
  case 0x15:
    goto FUN_0c25e26e;
  default:
    goto LAB_0c1ddd9a;
  }
  FUN_0c259d88(2,uVar5,in_stack_00000020,in_stack_00000024);
  FUN_0c271730();
  FUN_0c258b4c();
  unaff_r4 = (int)unaff_r6 - 1U & 0xff;
  if (unaff_r4 < 10) {
    FUN_0c06b0e8(6,0x2c6b2a51,0x2c6bf31a,0x2c6b4030);
    do {
      iVar10 = (int)param_2 * 0xc;
      if (unaff_r6 == *(undefined4 **)(iVar10 + 0x200cd4f8)) {
        *(short *)(iVar10 + 0x200cd4fe) = *(short *)(iVar10 + 0x200cd4fe) + 1;
        break;
      }
      param_2 = (uint *)((int)param_2 + 1);
    } while (param_2 != (uint *)0xa);
    unaff_r11 = 1;
    iVar1 = 0;
    puVar9 = (uint *)0x200cd4f8;
    do {
      in_r12 = (undefined4 *)(uint)*(ushort *)((int)puVar9 + 6);
      puVar2 = (undefined4 *)(uint)*(ushort *)((int)puVar9 + 0x12);
      unaff_r10 = puVar9 + 3;
      param_2 = puVar9;
code_r0x0c25e092:
      iVar10 = iVar1 + 1;
      if (in_r12 <= puVar2) {
        if (in_r12 < puVar2) {
code_r0x0c25e0a8:
          while( true ) {
            puVar9 = param_2;
            param_2 = puVar9 + -3;
            unaff_r7 = *puVar9;
            uVar6 = puVar9[1];
            uVar3 = puVar9[2];
            *puVar9 = puVar9[3];
            puVar9[1] = puVar9[4];
            puVar9[2] = puVar9[5];
            puVar9[3] = unaff_r7;
            puVar9[4] = uVar6;
            puVar9[5] = uVar3;
            if (iVar10 == iVar1 + unaff_r11) break;
            iVar10 = iVar10 + 1;
            if ((*(ushort *)((int)puVar9 + 6) < *(ushort *)((int)puVar9 + -6)) ||
               ((*(ushort *)((int)puVar9 + 6) <= *(ushort *)((int)puVar9 + -6) &&
                ((unaff_r6 == (undefined4 *)*param_2 || (unaff_r6 != (undefined4 *)*puVar9))))))
            break;
          }
        }
        else if (unaff_r6 != (undefined4 *)*puVar9) {
          puVar2 = (undefined4 *)puVar9[3];
FUN_0c25e0a4:
          if (unaff_r6 == puVar2) goto code_r0x0c25e0a8;
        }
      }
      iVar1 = iVar10;
      puVar9 = unaff_r10;
      cVar14 = (char)unaff_r7;
      unaff_r11 = unaff_r11 + 1;
    } while (unaff_r11 != 10);
    FUN_0c06b0e8(6,0x2c6b2a79,0x2c6bf31a,0x2c6b3f32);
    FUN_0c06b0e8(6,0x2c6b2ab8,0x2c6bf31a,0x2c6b3d7a);
    iVar10 = FUN_0c07112c(0x78);
    if (iVar10 == 0) {
      FUN_0c06b0e8(3,0x2c6b2acc,0x2c6bf31a,0x2c6b3d7a);
    }
    else {
      func_0x0c4349f0(iVar10,0x200cd4f8,0x78);
      iVar1 = resource_manager_get_theme_color_group_table(&UNK_0c2fb995,iVar10,0);
      if (iVar1 < 0) {
        FUN_0c06b0e8(4,0x2c6b2af1,0x2c6bf31a,0x2c6b3d7a);
        FUN_0c27b994(iVar10);
      }
    }
    uRam200cd6f5 = 1;
  }
  iVar10 = FUN_0c260674();
  if (iVar10 == 0) {
    param_2 = (uint *)FUN_0c260690();
    if (param_2 == (uint *)0x0) {
      param_2 = (uint *)0x1;
      uVar7 = 0;
    }
    else {
      iVar10 = FUN_0c27a9d0(uVar5);
      if (iVar10 < 0) {
        FUN_0c06b0e8(3,0x2c6b2b10,0x2c6bf31a,0x2c6b41e2);
      }
      else {
        unaff_r6 = (undefined4 *)0x200c8b48;
        iVar10 = iRam200c8b48 + iVar10 * 0x10;
        iVar1 = *(int *)(iVar10 + 8);
        uVar7 = 6;
        if (iVar1 != -1) {
          iVar1 = iVar1 + 1;
        }
        *(int *)(iVar10 + 8) = iVar1;
        puVar2 = (undefined4 *)0x2c6b2b31;
        iVar1 = 0x2c6bf31a;
        iVar4 = 0x2c6b41e2;
FUN_0c25e26e:
        FUN_0c06b0e8(uVar7,puVar2,iVar1,iVar4);
        uVar6 = FUN_0c27a9d0(uVar5);
        iVar10 = create_encoder_thread(*unaff_r6);
        if (iVar10 != 0) {
          FUN_0c27ec78();
          iVar10 = FUN_0c27a9d0(uVar5);
          FUN_0c06b0e8(6,0x2c6b2b53,0x2c6bf31a,0x2c6b4122);
          bg_img_opa(0xf0003,uVar6 & 0xffff | iVar10 << 0x10,0);
        }
      }
      uVar6 = FUN_0c27a9d0(uVar5);
      if (uVar6 < 8) {
        FUN_0c25b55c(1);
        FUN_0c25b55c(2);
      }
      FUN_0c26584c(uVar5,0);
      uVar7 = 2000;
    }
  }
  else {
    FUN_0c2ea340(&stack0xffffffec,2);
    iVar10 = FUN_0c25df50(uVar5);
    if ((iVar10 != 0) && (cVar14 == '\x02')) {
      bt_event_setupwizard_status_update(0x2a,0,1);
    }
    param_2 = (uint *)0x0;
    uVar7 = 0;
  }
  FUN_0c25d3d4(uVar5,param_2);
  FUN_0c25ab50(0x66);
  FUN_0c25a53c();
  FUN_0c260dd4();
  FUN_0c260dbc();
  iVar10 = FUN_0c1da288(&UNK_0c2db6fd,uVar7,0);
  if (iVar10 == 0) {
    FUN_0c25b5c0();
  }
  else {
    *(undefined4 *)(iVar10 + 0x10) = 1;
  }
  if (unaff_r4 < 10) {
    FUN_0c25b708();
  }
  uVar6 = bg_img_opa(0xf0001,0,1);
  return uVar6;
}


