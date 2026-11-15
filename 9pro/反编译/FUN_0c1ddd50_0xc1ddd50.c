//  @ 0xc1ddd50  (thumb)

/* WARNING: Instruction at (ram,0x0c25e022) overlaps instruction at (ram,0x0c25e020)
    */

uint FUN_0c1ddd50(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  undefined4 *unaff_r6;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r7;
  ushort uVar8;
  uint unaff_r8;
  int iVar9;
  uint *unaff_r10;
  uint *puVar10;
  int unaff_r11;
  undefined4 *in_r12;
  undefined *puVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  char in_stack_ffffffd8;
  char cVar15;
  
  cVar15 = (char)unaff_r7;
  puVar11 = (undefined *)0xc1ddd61;
  uVar14 = func_0x0c1c098c(0x2c683350);
  uVar6 = uRam00000011;
  puVar2 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  if ((uint)uVar14 != 1) {
    return (uint)uVar14;
  }
  uVar5 = *param_2;
  uVar4 = (byte)param_2[2] & 0x7f;
  if (uVar4 == 0x14) {
    if (*(short *)(uVar5 + 0x32) == 0) {
      return 1;
    }
    uVar8 = 0;
    iVar9 = *(int *)(uVar5 + 0x24);
    do {
      uVar6 = (uint)uVar8;
      iVar1 = *(int *)(iVar9 + uVar6 * 4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar4 = func_0x0c434c78(iVar1,0x2c62929c);
      if (uVar4 == 0) {
        return 0;
      }
      if (**(char **)(iVar9 + uVar6 * 4) == '\0') {
        return uVar4;
      }
      uVar8 = uVar8 + 1;
    } while (-1 < (int)((uint)*(ushort *)(*(int *)(uVar5 + 0x2c) + uVar6 * 2) << 0x16));
    uVar6 = (uint)*(ushort *)(uVar5 + 0x32);
    if (uVar6 != 0) {
      iVar9 = func_0x0c1bb024(uVar5);
      uVar6 = (uint)(short)(iVar9 / (int)(uint)*(ushort *)(uVar5 + 0x32));
    }
    uVar6 = func_0x0c1c1308(param_2,uVar6);
    return uVar6;
  }
  if (uVar4 == 0x2c) {
LAB_0c1dddce:
    uVar4 = func_0x0c1d94bc(uVar5,*(undefined4 *)(uVar5 + 0x24));
LAB_0c1ddd9a:
    return uVar4;
  }
  if (0x16 < uVar4) {
    if (uVar4 != 0x2b) {
      return 1;
    }
    goto LAB_0c1dddce;
  }
  if (((byte)param_2[2] & 0x7f) == 0) {
    return 1;
  }
  iVar9 = uVar4 - 1;
  puVar3 = &UNK_0c1dddec;
  uVar7 = 1;
  uVar4 = 1;
  switch(iVar9) {
  case 0:
    func_0x0c2ea340(&stack0xffffffd8);
    if (in_stack_ffffffd8 == '\x02') {
      func_0x0c06b0e8(6,0x2c6b29c5,0x2c6bf31a,0x2c6b3937);
      uVar5 = 1;
      func_0x0c25881e(uRam200cd768);
    }
    else {
      func_0x0c06b0e8(6,0x2c6b29dc,0x2c6bf31a,0x2c6b3937);
      func_0x0c25da20(1,uVar5);
    }
    uVar6 = func_0x0c257dbc(1,uVar5);
    return uVar6;
  case 1:
    if (iRam200cd7c8 == 0) {
      iRam200cd7c8 = func_0x0c3e9fd8(8,0x1e,&UNK_0c2dda65,0x200c9390);
    }
    if (iRam200cd780 == 0) {
      iRam200cd780 = FUN_0c1da288(&UNK_0c2dde2d,5000,0x200c9390);
    }
    if (iRam200cd77c == 0) {
      iRam200cd77c = FUN_0c1da288(&UNK_0c2ddae9,5000,0x200c9390);
    }
    uVar6 = func_0x0c25de2c(0);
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
    iVar9 = func_0x0c2606c8();
    if (iVar9 == 0) {
      if (0 < iRam200cd754) {
        func_0x0c06b0e8(4,0x2c6b297f,0x2c6bf31a,0x2c6b3796);
      }
      func_0x0c25db30(1);
      func_0x0c257e1c(0x15);
    }
    else {
      iVar9 = func_0x0c2588ec(0x42);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0x1c) != 0)) {
        func_0x0c06b0e8(4,0x2c6b2952,0x2c6bf31a,0x2c6b3796);
      }
    }
    func_0x0c2606c8();
    uVar6 = func_0x0c06b0e8(6,0x2c6b29a9,0x2c6bf31a,0x2c6b3796);
    return uVar6;
  case 5:
    unaff_r6 = (undefined4 *)(in_stack_00000020 & 0xff);
    uVar5 = 1;
    if (4 < unaff_r8) {
      uVar6 = func_0x0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b418e);
      return uVar6;
    }
  case 2:
    func_0x0c06b0e8(6,0x2c6b2a37,0x2c6bf31a,0x2c6b418e);
    iVar9 = func_0x0c2587a6();
    if (iVar9 != 0) {
      func_0x0c269504();
    }
    param_2 = (uint *)0x0;
    func_0x0c25b7d8(0x14);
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
      iVar9 = func_0x0c27aa14(param_2);
      if (iVar9 == 0) {
        bVar13 = 0x3a < *(uint *)(uVar6 + 0x24);
        bVar12 = *(uint *)(uVar6 + 0x24) == 0x3b;
      }
      else {
        bVar13 = 0x62 < uVar5;
        bVar12 = uVar5 == 99;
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
      bVar13 = 0xd < uVar5;
      bVar12 = uVar5 == 0xe;
    }
    uVar6 = (uint)(bVar13 && !bVar12);
code_r0x0c25df94:
    func_0x0c25df44(0x60);
    return uVar6;
  case 0xc:
    goto code_r0x0c25e0a4;
  case 0xd:
    uVar5 = 0xc1dddec0;
    break;
  case 0xe:
  case 0xf:
    uVar5 = (uint)puVar2 >> 8;
    puVar10 = (uint *)0x1;
    goto code_r0x0c25e092;
  case 0x15:
    goto code_r0x0c25e26e;
  default:
    goto LAB_0c1ddd9a;
  }
  func_0x0c259d88(2,uVar5,in_stack_00000020,in_stack_00000024);
  func_0x0c271730();
  func_0x0c258b4c();
  unaff_r4 = (int)unaff_r6 - 1U & 0xff;
  if (unaff_r4 < 10) {
    func_0x0c06b0e8(6,0x2c6b2a51,0x2c6bf31a,0x2c6b4030);
    do {
      iVar9 = (int)param_2 * 0xc;
      if (unaff_r6 == *(undefined4 **)(iVar9 + 0x200cd4f8)) {
        *(short *)(iVar9 + 0x200cd4fe) = *(short *)(iVar9 + 0x200cd4fe) + 1;
        break;
      }
      param_2 = (uint *)((int)param_2 + 1);
    } while (param_2 != (uint *)0xa);
    unaff_r11 = 1;
    puVar3 = (undefined *)0x0;
    puVar10 = (uint *)0x200cd4f8;
    do {
      in_r12 = (undefined4 *)(uint)*(ushort *)((int)puVar10 + 6);
      puVar2 = (undefined4 *)(uint)*(ushort *)((int)puVar10 + 0x12);
      unaff_r10 = puVar10 + 3;
      param_2 = puVar10;
code_r0x0c25e092:
      puVar11 = puVar3 + 1;
      if (in_r12 <= puVar2) {
        if (in_r12 < puVar2) {
code_r0x0c25e0a8:
          while( true ) {
            puVar10 = param_2;
            param_2 = puVar10 + -3;
            unaff_r7 = *puVar10;
            uVar6 = puVar10[1];
            uVar4 = puVar10[2];
            *puVar10 = puVar10[3];
            puVar10[1] = puVar10[4];
            puVar10[2] = puVar10[5];
            puVar10[3] = unaff_r7;
            puVar10[4] = uVar6;
            puVar10[5] = uVar4;
            if (puVar11 == puVar3 + unaff_r11) break;
            puVar11 = puVar11 + 1;
            if ((*(ushort *)((int)puVar10 + 6) < *(ushort *)((int)puVar10 + -6)) ||
               ((*(ushort *)((int)puVar10 + 6) <= *(ushort *)((int)puVar10 + -6) &&
                ((unaff_r6 == (undefined4 *)*param_2 || (unaff_r6 != (undefined4 *)*puVar10))))))
            break;
          }
        }
        else if (unaff_r6 != (undefined4 *)*puVar10) {
          puVar2 = (undefined4 *)puVar10[3];
code_r0x0c25e0a4:
          if (unaff_r6 == puVar2) goto code_r0x0c25e0a8;
        }
      }
      puVar3 = puVar11;
      puVar10 = unaff_r10;
      cVar15 = (char)unaff_r7;
      unaff_r11 = unaff_r11 + 1;
    } while (unaff_r11 != 10);
    func_0x0c06b0e8(6,0x2c6b2a79,0x2c6bf31a,0x2c6b3f32);
    func_0x0c06b0e8(6,0x2c6b2ab8,0x2c6bf31a,0x2c6b3d7a);
    iVar9 = func_0x0c07112c(0x78);
    if (iVar9 == 0) {
      func_0x0c06b0e8(3,0x2c6b2acc,0x2c6bf31a,0x2c6b3d7a);
    }
    else {
      func_0x0c4349f0(iVar9,0x200cd4f8,0x78);
      iVar1 = func_0x0c3ea040(&UNK_0c2fb995,iVar9,0);
      if (iVar1 < 0) {
        func_0x0c06b0e8(4,0x2c6b2af1,0x2c6bf31a,0x2c6b3d7a);
        func_0x0c27b994(iVar9);
      }
    }
    uRam200cd6f5 = 1;
  }
  iVar9 = func_0x0c260674();
  if (iVar9 == 0) {
    param_2 = (uint *)func_0x0c260690();
    if (param_2 == (uint *)0x0) {
      param_2 = (uint *)0x1;
      uVar7 = 0;
    }
    else {
      iVar9 = func_0x0c27a9d0(uVar5);
      if (iVar9 < 0) {
        func_0x0c06b0e8(3,0x2c6b2b10,0x2c6bf31a,0x2c6b41e2);
      }
      else {
        unaff_r6 = (undefined4 *)0x200c8b48;
        iVar9 = iRam200c8b48 + iVar9 * 0x10;
        iVar1 = *(int *)(iVar9 + 8);
        uVar7 = 6;
        if (iVar1 != -1) {
          iVar1 = iVar1 + 1;
        }
        *(int *)(iVar9 + 8) = iVar1;
        puVar2 = (undefined4 *)0x2c6b2b31;
        puVar3 = (undefined *)0x2c6bf31a;
        iVar9 = 0x2c6b41e2;
code_r0x0c25e26e:
        func_0x0c06b0e8(uVar7,puVar2,puVar3,iVar9);
        uVar6 = func_0x0c27a9d0(uVar5);
        iVar9 = func_0x0c435f18(*unaff_r6);
        if (iVar9 != 0) {
          func_0x0c27ec78();
          iVar9 = func_0x0c27a9d0(uVar5);
          func_0x0c06b0e8(6,0x2c6b2b53,0x2c6bf31a,0x2c6b4122);
          func_0x0c3b466c(0xf0003,uVar6 & 0xffff | iVar9 << 0x10,0);
        }
      }
      uVar6 = func_0x0c27a9d0(uVar5);
      if (uVar6 < 8) {
        func_0x0c25b55c(1);
        func_0x0c25b55c(2);
      }
      func_0x0c26584c(uVar5,0);
      uVar7 = 2000;
    }
  }
  else {
    func_0x0c2ea340(&stack0xffffffec,2);
    iVar9 = func_0x0c25df50(uVar5);
    if ((iVar9 != 0) && (cVar15 == '\x02')) {
      func_0x0c42e904(0x2a,0,1);
    }
    param_2 = (uint *)0x0;
    uVar7 = 0;
  }
  func_0x0c25d3d4(uVar5,param_2);
  func_0x0c25ab50(0x66);
  func_0x0c25a53c();
  func_0x0c260dd4();
  func_0x0c260dbc();
  iVar9 = FUN_0c1da288(&UNK_0c2db6fd,uVar7,0);
  if (iVar9 == 0) {
    func_0x0c25b5c0();
  }
  else {
    *(undefined4 *)(iVar9 + 0x10) = 1;
  }
  if (unaff_r4 < 10) {
    func_0x0c25b708();
  }
  uVar6 = func_0x0c3b466c(0xf0001,0,1);
  return uVar6;
}


