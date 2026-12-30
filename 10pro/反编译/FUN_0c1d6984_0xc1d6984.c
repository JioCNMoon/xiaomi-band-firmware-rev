// FUN_0c1d6984 @ 0xc1d6984  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c1d6984(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint in_stack_00000008;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined1 auStack_ae [62];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar13 = 0;
  uVar8 = (in_stack_00000008 << 0x1b) >> 0x1f;
  puVar12 = &uStack_70;
  iVar1 = FUN_0c1ca9e0();
  uVar11 = (in_stack_00000008 << 0x18) >> 0x1c;
  if (iVar1 < 0) {
    return 0;
  }
  if (iVar1 == 0) {
    if (uVar11 != 2) {
      uVar13 = FUN_0c1d4b50(param_1,0x2cb3b3ec,0xc);
      return uVar13;
    }
    uVar13 = FUN_0c1cf28c(param_1,0x2cb3b3d8);
    return uVar13;
  }
  iVar1 = FUN_0c67e40c(uStack_58,uStack_54);
  uVar2 = FUN_0c67e40c(uStack_50,uStack_4c);
  uVar3 = FUN_0c67e40c(uStack_48,uStack_44);
  if ((in_stack_00000008 & 1) == 0) {
    uVar8 = in_stack_00000008 & 2;
    if (uVar8 == 0) goto code_r0x0c1d6a62;
    switch(uVar11) {
    case 0:
      puVar7 = (undefined1 *)&uStack_b0;
      iVar4 = 0x40;
      break;
    case 1:
      puVar7 = (undefined1 *)&uStack_b0;
      iVar4 = 0x40;
      uVar11 = 0;
      goto code_r0x0c1d6bb0;
    case 2:
      puVar7 = (undefined1 *)&uStack_b0;
      iVar4 = 0x40;
      uVar8 = 0;
      goto code_r0x0c1d6c5e;
    case 3:
      puVar7 = (undefined1 *)&uStack_b0;
      iVar4 = 0x40;
      uVar8 = 0;
      goto code_r0x0c1d6ae0;
    default:
      goto LAB_0c1d6d50;
    }
  }
  else {
    uVar10 = in_stack_00000008 & 0xf;
    uVar8 = FUN_0c67e40c(uStack_70,uStack_6c,uStack_38,uVar10,puVar12,uVar8,uVar13);
    uStack_b8 = (undefined4)uStack_68;
    uStack_b4 = (undefined4)((ulonglong)uStack_68 >> 0x20);
    iVar4 = FUN_0c67e40c(uStack_b8,uStack_b4);
    uStack_c0 = (undefined4)uStack_60;
    uStack_bc = (undefined4)((ulonglong)uStack_60 >> 0x20);
    uVar5 = FUN_0c67e40c(uStack_c0,uStack_bc);
    iVar6 = FUN_0c67e40c(uStack_38,uStack_34);
    switch(uVar11) {
    case 0:
      if ((int)uVar8 < 0) {
        uVar13 = 5;
      }
      else {
        uVar13 = 4;
      }
      uVar8 = FUN_0c12a8bc(&uStack_b0,0x40,0x2cb3b3fc,iVar6 * 3 + 0x2cce7ae8,uVar5,iVar4 * 3 + 0x2cce7b00,
                 uVar13,uVar8);
      if (-1 < (int)(in_stack_00000008 << 0x1e)) goto code_r0x0c1d6a62;
      puVar7 = (undefined1 *)((int)&uStack_b0 + uVar8);
      iVar4 = 0x40 - uVar8;
      uVar11 = uVar8;
      break;
    case 1:
      if ((int)uVar8 < 0) {
        uVar13 = 5;
      }
      else {
        uVar13 = 4;
      }
      uVar11 = FUN_0c12a8bc(&uStack_b0,0x40,0x2cb3b414,iVar6 * 3 + 0x2cce7ae8,iVar4 * 3 + 0x2cce7b00,uVar5,
                  uVar13,uVar8);
      if (uVar10 == 3) {
        uVar8 = uVar11 + 1;
        *(undefined1 *)((int)&uStack_b0 + uVar11) = 0x20;
        if ((in_stack_00000008 & 2) == 0) goto code_r0x0c1d6a62;
        puVar7 = (undefined1 *)((int)&uStack_b0 + uVar8);
        iVar4 = 0x40 - uVar8;
        uVar11 = uVar8;
      }
      else {
        uVar8 = uVar11;
        if ((in_stack_00000008 & 2) == 0) goto code_r0x0c1d6a62;
        puVar7 = (undefined1 *)((int)&uStack_b0 + uVar11);
        iVar4 = 0x40 - uVar11;
      }
code_r0x0c1d6bb0:
      uStack_e0 = (undefined4)uStack_30;
      uStack_dc = (undefined4)((ulonglong)uStack_30 >> 0x20);
      uVar8 = FUN_0c67e40c(uStack_e0,uStack_dc,uVar8);
      iVar1 = FUN_0c12a8bc(puVar7,iVar4,0x2cb3b44c,iVar1,uVar2,uVar3,uVar13);
      iVar1 = iVar1 + uVar11;
      if ((int)uVar8 < 0) {
        uVar9 = 0x2d;
        uVar8 = -uVar8;
      }
      else {
        uVar9 = 0x2b;
      }
      *(undefined1 *)((int)&uStack_b0 + iVar1) = uVar9;
      iVar4 = FUN_0c12a8bc((undefined1 *)((int)&uStack_b0 + iVar1 + 1),0x40 - (iVar1 + 1),0x2cb781ec,
                 uVar8 / 0x3c,uVar8 % 0x3c,uVar3);
      uVar8 = iVar1 + 1 + iVar4;
      goto code_r0x0c1d6a62;
    case 2:
      if (uVar8 < 10000) {
        FUN_0c12a8bc(&uStack_b0,0x40,0x2cb2a428,uVar8);
        iVar6 = 4;
      }
      else {
        iVar6 = FUN_0c12a8bc(&uStack_b0,0x40,0x2cb3b428,uVar8);
      }
      iVar4 = FUN_0c12a8bc((undefined1 *)((int)&uStack_b0 + iVar6),0x40 - iVar6,0x2cb3b430,iVar4 + 1,uVar5);
      uVar8 = iVar6 + iVar4;
      if (-1 < (int)(in_stack_00000008 << 0x1e)) goto code_r0x0c1d6a62;
      puVar7 = (undefined1 *)((int)&uStack_b0 + uVar8);
      iVar4 = 0x40 - uVar8;
code_r0x0c1d6c5e:
      uStack_d8 = (undefined4)uStack_40;
      uStack_d4 = (undefined4)((ulonglong)uStack_40 >> 0x20);
      uVar13 = FUN_0c67e40c(uStack_d8,uStack_d4);
      iVar1 = FUN_0c12a8bc(puVar7,iVar4,0x2cb3b460,iVar1,uVar2,uVar3,uVar13);
      uVar8 = iVar1 + uVar8;
      goto code_r0x0c1d6a62;
    case 3:
      if ((int)uVar8 < 0) {
        uVar13 = 5;
      }
      else {
        uVar13 = 4;
      }
      uVar11 = FUN_0c12a8bc(&uStack_b0,0x40,0x2cb3b43c,iVar4 + 1,uVar5,uVar13,uVar8);
      if (uVar10 == 3) {
        uVar8 = uVar11 + 2;
        *(undefined2 *)((int)&uStack_b0 + uVar11) = 0x202c;
        if ((in_stack_00000008 & 2) == 0) goto code_r0x0c1d6a62;
        puVar7 = (undefined1 *)((int)&uStack_b0 + uVar8);
        iVar4 = 0x40 - uVar8;
      }
      else {
        uVar8 = uVar11;
        if ((in_stack_00000008 & 2) == 0) goto code_r0x0c1d6a62;
        puVar7 = (undefined1 *)((int)&uStack_b0 + uVar11);
        iVar4 = 0x40 - uVar11;
      }
code_r0x0c1d6ae0:
      if (iVar1 < 0xc) {
        uVar13 = 0x41;
      }
      else {
        uVar13 = 0x50;
      }
      iVar1 = FUN_0c12a8bc(puVar7,iVar4,0x2cb3b478,(iVar1 + 1) % 0xc + -1,uVar2,uVar3,uVar13);
      uVar8 = iVar1 + uVar8;
      goto code_r0x0c1d6a62;
    default:
LAB_0c1d6d50:
      uVar8 = 0;
      goto code_r0x0c1d6a62;
    }
  }
  iVar1 = FUN_0c12a8bc(puVar7,iVar4,0x2cb3b44c,iVar1,uVar2,uVar3,uVar13);
  uVar8 = iVar1 + uVar11;
code_r0x0c1d6a62:
  uVar13 = FUN_0c1d4b50(param_1,&uStack_b0,uVar8);
  return uVar13;
}


