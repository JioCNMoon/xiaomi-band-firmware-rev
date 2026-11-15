// set_system_lock_screen_cb @ 0xc1e21c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c262416: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c26241a) */

void set_system_lock_screen_cb(undefined4 param_1,uint *param_2,undefined4 param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *unaff_r5;
  int *piVar12;
  int *unaff_r8;
  undefined4 *puVar13;
  undefined *puVar14;
  undefined4 *unaff_r10;
  undefined4 uStack_184;
  undefined1 auStack_180 [64];
  int *piStack_140;
  int *piStack_13c;
  int *piStack_138;
  undefined1 *puStack_134;
  int *piStack_130;
  uint *puStack_12c;
  uint *puStack_120;
  int *piStack_11c;
  uint uStack_118;
  undefined1 auStack_114 [156];
  undefined1 auStack_78 [84];
  
  iVar2 = func_0x0c1c098c(0x2c683710);
  if (iVar2 != 1) {
LAB_0c1e2268:
    return;
  }
  piVar11 = (int *)*param_2;
  piVar5 = (int *)(uint)*(byte *)(piVar11 + 0x17);
  uVar9 = (byte)param_2[2] & 0x7f;
  piVar12 = (int *)((uint)piVar5 & 3);
  if (piVar12 != (int *)0x1) {
    piVar12 = (int *)((uint)(piVar12 == (int *)0x2) * 2);
  }
  if (uVar9 == 0x11) {
    iVar2 = piVar11[2];
    puVar13 = (undefined4 *)param_2[4];
    if (iVar2 != 0) {
      iVar2 = (int)*(short *)(iVar2 + 0x14);
    }
    func_0x0c1ba580(auStack_78,piVar11 + 0x1a);
    func_0x0c1d79fc(auStack_78,iVar2,iVar2);
    iVar3 = func_0x0c1d7a9a(auStack_78,*puVar13,0);
    *(char *)(puVar13 + 1) = (char)iVar3;
    if (iVar3 != 0) {
      return;
    }
    if (piVar12 != (int *)0x2) {
      return;
    }
    func_0x0c1ba580(auStack_78,piVar11 + 0x18);
    func_0x0c1d79fc(auStack_78,iVar2,iVar2);
    uVar1 = func_0x0c1d7a9a(auStack_78,*puVar13,0);
    *(undefined1 *)(puVar13 + 1) = uVar1;
    return;
  }
  if (0x16 < uVar9) {
    if (uVar9 != 0x2b) {
      return;
    }
    iVar2 = FUN_0c1de96a(piVar11);
    if (iVar2 == 0) {
      func_0x0c1bba44(piVar11,0x100);
      uVar6 = 0x200;
    }
    else {
      func_0x0c1bba44(piVar11,0x200);
      uVar6 = 0x100;
    }
    func_0x0c1bbaba(piVar11,uVar6);
    func_0x0c1be980(piVar11);
    return;
  }
  if (((byte)param_2[2] & 0x7f) == 0) {
    return;
  }
  piVar10 = (int *)(uVar9 - 1);
  piVar4 = (int *)&UNK_0c1e2284;
  piVar7 = piVar10;
  switch(piVar10) {
  case (int *)0x0:
    if (piVar10 != (int *)0x15) {
      func_0x0c260aaa(&UNK_0c1e2284,&UNK_0c2df901);
      return;
    }
    func_0x0c26228c();
  case (int *)0x1:
    return;
  case (int *)0x2:
  case (int *)0x7:
    piVar7 = piVar5;
    param_4 = piVar10;
    piVar10 = piVar11;
    piStack_13c = (int *)((uint)unaff_r5 >> 0x10);
    piVar5 = piVar12;
    piVar4 = unaff_r8;
    break;
  case (int *)0x3:
  case (int *)0x4:
  case (int *)0x5:
  case (int *)0x6:
  case (int *)0x8:
  case (int *)0x9:
  case (int *)0xa:
  case (int *)0xb:
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x10:
  case (int *)0x11:
  case (int *)0x12:
  case (int *)0x14:
    func_0x0c068350();
    return;
  case (int *)0xc:
    unaff_r8 = (int *)&UNK_0c1e2284;
    func_0x0c1b916c(&UNK_0c1e2284,0x27d1);
    puStack_120 = (uint *)0xa;
    func_0x0c1bc8b8(&UNK_0c1e2284,piVar11,0xe,0);
    unaff_r10 = (undefined4 *)*unaff_r5;
    uVar6 = *(undefined4 *)(unaff_r5[1] + 0x1c);
    piVar12 = (int *)func_0x0c261ac4(uVar6,unaff_r10);
    if (piVar12 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6b5504,0x2c6bf31a,0x2c6b68bb);
    }
    else {
      piVar10 = (int *)func_0x0c473d3c(*unaff_r5);
      param_2 = (uint *)0x0;
      uStack_118 = 0;
      func_0x0c4349c0(auStack_114,0,0x3c);
      func_0x0c2623d0(uVar6,piVar12,&uStack_118,0x40);
      if (unaff_r10 != (undefined4 *)0x1c) {
        piVar4 = (int *)func_0x0c1f02b4(&UNK_0c1e2284);
        piVar5 = (int *)0x0;
        piStack_11c = (int *)0x0;
        uStack_118 = 0;
        piVar11 = piVar4;
        goto code_r0x0c262538;
      }
    }
    goto code_r0x0c2624d8;
  case (int *)0xd:
    goto code_r0x0c2623ac;
  case (int *)0x13:
    if (piVar5 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6b5504,0x2c6bf31a,0x2c6b7024);
      return;
    }
    uVar6 = func_0x0c260900(piVar5,*piVar5,4);
    piStack_13c = param_4;
    if (*piVar5 != 0x19) {
      func_0x0c261f04(uVar6,*piVar5,piVar10,param_4);
      return;
    }
    break;
  case (int *)0x15:
code_r0x0c262538:
    puStack_120 = param_2;
    func_0x0c1f5ad4(piVar4,piVar5,piVar10);
    func_0x0c1f67f8(piVar11,2);
    piVar5 = (int *)piVar11[0x18];
    if (unaff_r10 == (undefined4 *)0x19) {
      puVar14 = &UNK_0c2e188d;
    }
    else {
      puVar14 = &UNK_0c2e1879;
    }
    piVar11[4] = (int)unaff_r5;
    if (piVar5 == (int *)0x0) {
      iVar2 = *piVar12;
      piVar5 = piVar11;
    }
    else {
      piStack_11c = piVar5;
      func_0x0c1bba44(piVar5,0x4000);
      func_0x0c1bbaba(piStack_11c,2);
      iVar2 = *piVar12;
      piVar5 = piStack_11c;
    }
    func_0x0c1c1158(piVar5,puVar14,7,iVar2);
    iVar2 = func_0x0c260a34(piVar12);
    if ((iVar2 == 0) || ((uStack_118 & 0xff) == 0)) {
      func_0x0c1c2f3a(piVar11,0xff141414,0);
      func_0x0c1c303a(piVar11[0x14],0xff999999,0);
      func_0x0c1c303a(piVar11[0x15],0xff666666,0);
      func_0x0c1bbaba(piVar11,2);
    }
    else {
      func_0x0c1c2f3a(piVar11,0xff222222,0);
      func_0x0c1c303a(piVar11[0x14],0xffffffff,0);
      func_0x0c1c303a(piVar11[0x15],0xffaaaaaa,0);
      func_0x0c1bba44(piVar11,2);
    }
    func_0x0c1c2efa(unaff_r8,0x20,0);
    func_0x0c1bafe2(piVar11,2,0);
code_r0x0c2624d8:
    switch(*unaff_r5) {
    case 0x14:
      uVar6 = 0x2c6b553b;
      break;
    case 0x15:
      uVar6 = 0x2c6b555d;
      break;
    case 0x16:
      uVar6 = 0x2c6b557b;
      break;
    case 0x17:
      uVar6 = 0x2c6b559a;
      break;
    default:
      goto code_r0x0c262642;
    case 0x1c:
      uVar6 = 0x2c6b551f;
    }
    iVar2 = func_0x0c0645e0(uVar6);
    if (iVar2 != 0) {
      uVar6 = FUN_0c1debbc(unaff_r8);
      if (*unaff_r5 - 0x14U < 2) {
        uVar8 = 0x200c9c9c;
      }
      else {
        uVar8 = 0x200cba9c;
      }
      func_0x0c2eee14(uVar6,uVar8,0x66,0);
      func_0x0c1b913a(uVar6,0x130);
      func_0x0c1e44d8(uVar6,0);
      func_0x0c1e3e08(uVar6,iVar2);
      puStack_120 = (uint *)0x14;
      func_0x0c1bc8b8(uVar6,piVar11,0xe,0);
    }
code_r0x0c262642:
    return;
  default:
    goto LAB_0c1e2268;
  }
  piVar11 = (int *)&UNK_0c1e2284;
  piStack_140 = piVar10;
  piStack_138 = piVar5;
  puStack_134 = (undefined1 *)&puStack_120;
  piStack_130 = piVar4;
  puStack_12c = param_2;
  iVar2 = func_0x0c25f9a6(&UNK_0c1e2284,&UNK_0c2df901,0x1a);
  iVar3 = func_0x0c25f9a6(&UNK_0c1e2284,&UNK_0c2df901,0x1b);
  unaff_r10 = (undefined4 *)func_0x0c26228c(&UNK_0c1e2284);
  if (unaff_r10 != (undefined4 *)0x0) {
    if ((iVar2 != 0) || (iVar3 != 0)) {
      iVar2 = func_0x0c260900(unaff_r10,*unaff_r10,9);
      func_0x0c06b0e8(6,0x2c6b54e0,0x2c6bf31a,0x2c6b6fe8);
      if (iVar2 != 0) {
        uStack_184 = 0;
        func_0x0c4349c0(auStack_180,0,0x3c);
        func_0x0c2623d0(&UNK_0c1e2284,unaff_r10,&uStack_184,0x40);
        func_0x0c068350(piVar7,param_4,0x2c6b54fc,iVar2);
        return;
      }
    }
code_r0x0c2623ac:
    func_0x0c2623d0(piVar11,unaff_r10,piVar7);
  }
  return;
}


