// FUN_0c904da8 @ 0xc904da8  (thumb)

/* WARNING: Possible PIC construction at 0x0c904f54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c904fb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c904f74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c904fb4) */
/* WARNING: Removing unreachable block (ram,0x0c904f78) */
/* WARNING: Removing unreachable block (ram,0x0c904f58) */

void FUN_0c904da8(int *param_1,int *param_2)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r8;
  int iVar9;
  uint uVar10;
  undefined4 *unaff_r10;
  uint uVar11;
  undefined4 uStack_58;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [2];
  ushort uStack_3c;
  char cStack_3a;
  char cStack_39;
  undefined4 uStack_30;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    if (param_1[1] != 0) goto SUB_0c595c68;
    if (param_1[2] == 0) {
      return;
    }
    iVar9 = func_0x0c595c68();
    if (param_2 == (int *)0x0) {
      return;
    }
    goto LAB_0c904f64;
  }
  puVar3 = (undefined4 *)func_0x0c597730(0x31c);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c904fe2:
    iRam20119764 = func_0x0c596d40(puVar3);
LAB_0c904fea:
    piVar4 = (int *)0x2ccd7ec0;
    param_1 = (int *)0x2cbda4e4;
    func_0x0c596c78(3,0x2ccd7d5c,0x123,0x2ce05b7c);
    func_0x0c595d28();
LAB_0c905004:
    FUN_0ca40254();
    uVar7 = 0x135;
LAB_0c905012:
    func_0x0c596c78(3,0x2ccd7d5c,uVar7,0x2ce05b7c);
    piVar5 = (int *)FUN_0ca40254();
    iVar9 = -*piVar5;
LAB_0c90502e:
    FUN_0ca2661c(*piVar4);
    *piVar4 = -1;
joined_r0x0c90503e:
    if (iVar9 != 0) goto LAB_0c904f38;
  }
  else {
    unaff_r8 = func_0x0c596e60(800,0x1e0);
    if (unaff_r8 == 0) {
      func_0x0c596b38(puVar3);
      puVar3 = (undefined4 *)0x0;
      goto LAB_0c904fe2;
    }
    puVar3[10] = unaff_r8;
    *puVar3 = 0xffffffff;
    func_0x0c5966f8(unaff_r8,puVar3);
    func_0x0c596cc0(unaff_r8,0xc904a75,0x27,unaff_r8);
    func_0x0c596318(unaff_r8,0xc9045dd);
    iRam20119764 = func_0x0c596d40(unaff_r8);
    unaff_r10 = (undefined4 *)0x20119764;
    iVar9 = *param_1;
    if (iVar9 == 0) goto LAB_0c904fea;
    piVar4 = (int *)func_0x0c596d40(unaff_r8);
    if (-1 < *piVar4) {
      FUN_0ca2661c();
    }
    iVar9 = FUN_0ca284b8(iVar9,3);
    *piVar4 = iVar9;
    if (iVar9 < 0) {
      func_0x0c596c78(3,0x2ccd7d5c,0x12d,0x2ce05b7c);
      piVar4 = (int *)FUN_0ca40254();
      iVar9 = *piVar4;
      goto joined_r0x0c90503e;
    }
    func_0x0c596c78(4,0x2ccd7d5c,0x130,0x2ce05b7c);
    iVar9 = FUN_0ca27b7c(*piVar4,0x2801,piVar4 + 1);
    if (iVar9 < 0) goto LAB_0c905004;
    func_0x0c596c78(4,0x2ccd7d5c,0x13a,0x2ce05b7c);
    func_0x0c596c78(4,0x2ccd7d5c,0x13b,0x2ce05b7c);
    func_0x0c596c78(4,0x2ccd7d5c,0x13c,0x2ce05b7c);
    func_0x0c596c78(4,0x2ccd7d5c,0x13d,0x2ce05b7c);
    func_0x0c596c78(4,0x2ccd7d5c,0x13e,0x2ce05b7c);
    iVar9 = FUN_0c904494(*piVar4,piVar4 + 3);
    if (iVar9 < 0) goto LAB_0c904f2c;
    switch((char)piVar4[1]) {
    case '\v':
      uStack_58 = 0x12;
      break;
    case '\f':
      uStack_58 = 0xf;
      break;
    case '\r':
      uStack_58 = 0x11;
      break;
    default:
      func_0x0c596c78(3,0x2ccd7d5c,0x1af,0x2ce05b54);
      goto LAB_0c90502e;
    case '\x15':
      uStack_58 = 0x10;
    }
    iVar6 = FUN_0ca1be78(0,piVar4[4],3,9);
    piVar4[0xd] = iVar6;
    if (iVar6 == -1) {
      FUN_0ca40254();
      uVar7 = 0x14c;
      goto LAB_0c905012;
    }
    uVar11 = (uint)*(ushort *)(piVar4 + 2);
    uVar1 = *(ushort *)(piVar4 + 5);
    sVar2 = *(short *)((int)piVar4 + 6);
    func_0x0c596fd8(piVar4 + 0x11,sVar2,uVar11,uStack_58);
    if (piVar4[7] != (uint)*(ushort *)(piVar4 + 2) * 2) {
      func_0x0c596c78(3,0x2ccd7d5c,0x162,0x2ce05b7c);
      goto LAB_0c90502e;
    }
    func_0x0c595e00(aiStack_44,0);
    cStack_3a = *(char *)((int)piVar4 + 0x16) + '\x01';
    iVar9 = FUN_0c904494(*piVar4,aiStack_44);
    if (-1 < iVar9) {
      if (cStack_39 == *(char *)((int)piVar4 + 0x17)) {
        uVar10 = aiStack_44[0] - piVar4[0xd];
        uVar8 = (uint)*(ushort *)(piVar4 + 5);
        if (uVar10 == uVar8 * (uVar10 / uVar8)) {
          if (uVar10 != 0) goto LAB_0c905210;
          piVar4[0x10] = (uint)*(ushort *)(piVar4 + 2);
          piVar4[0xe] = (uint)*(ushort *)(piVar4 + 2) * (uint)uStack_3c + aiStack_44[0];
          func_0x0c596c78(4,0x2ccd7d5c,0x1ee,0x2ce05b44);
        }
        else {
          func_0x0c596c78(2,0x2ccd7d5c,0x1e3,0x2ce05b44);
          uVar8 = (uint)*(ushort *)(piVar4 + 5);
LAB_0c905210:
          piVar4[0x10] = uVar10 / uVar8;
          piVar4[0xe] = aiStack_44[0];
          func_0x0c596c78(4,0x2ccd7d5c,499,0x2ce05b44);
        }
        func_0x0c596fd8(piVar4 + 0x18,sVar2,uVar11,uStack_58);
        if (((sVar2 != 0x150) || (uVar11 != 0x1e0)) || (uVar1 * uVar11 != 0x76200)) {
          func_0x0c596c78(3,0x2ccd7d5c,0x168,0x2ce05b7c);
          FUN_0ca2661c(*piVar4);
          *piVar4 = -1;
          goto LAB_0c904f38;
        }
        piVar4[0xb] = piVar4[0xd];
        piVar4[0xf] = 0x20000000;
        func_0x0c596fd8(piVar4 + 0x1f,0x150,0x1e0,uStack_58);
        FUN_0ca461b4(iRam20119764 + 0x2ec,0);
        FUN_0ca461b4(iRam20119764 + 0x2fc,0);
        FUN_0ca461b4(iRam20119764 + 0x30c,0,1);
        uVar7 = FUN_0ca45ac8();
        FUN_0ca66234(uVar7,auStack_50,&iStack_4c);
        FUN_0ca45004(aiStack_44);
        uStack_30 = 0x800;
        iStack_48 = iStack_4c + 1;
        FUN_0ca450a0(aiStack_44,&iStack_48);
        FUN_0ca45480(0x20119760,aiStack_44,0xc904c79,0);
        func_0x0c596cc0(unaff_r8,0xc904b5d,0x39,unaff_r8);
        func_0x0c595eb0(unaff_r8,0xc904b1d);
        func_0x0c5968a8(unaff_r8,piVar4 + 0x1f,0);
        func_0x0c596fe0(unaff_r8,uStack_58);
        func_0x0c596e48(unaff_r8,1);
        func_0x0c596280(unaff_r8,*(undefined2 *)((int)piVar4 + 6),(short)piVar4[2]);
        func_0x0c595f20(*(undefined4 *)(unaff_r8 + 0x300),0xc904ad5);
        func_0x0c596338(unaff_r8,1);
        func_0x0c596f90(unaff_r8);
        func_0x0c596c78(4,0x2ccd7d5c,0x181,0x2ce05b7c);
        goto LAB_0c904f46;
      }
      func_0x0c596c78(2,0x2ccd7d5c,0x1d8,0x2ce05b44);
    }
LAB_0c904f2c:
    FUN_0ca2661c(*piVar4);
    *piVar4 = -1;
LAB_0c904f38:
    func_0x0c5960c0(unaff_r8);
    unaff_r8 = 0;
    *unaff_r10 = 0;
  }
LAB_0c904f46:
  if (param_2 == (int *)0x0) {
    if ((param_1[1] == 0) && (param_1[2] == 0)) {
      return;
    }
  }
  else {
    *param_2 = unaff_r8;
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        return;
      }
      iVar9 = func_0x0c595c68();
LAB_0c904f64:
      param_2[2] = iVar9;
      return;
    }
  }
SUB_0c595c68:
  (*(code *)0x1c05264d)();
  return;
}


