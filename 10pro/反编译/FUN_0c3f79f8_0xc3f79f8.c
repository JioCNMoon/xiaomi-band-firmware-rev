// FUN_0c3f79f8 @ 0xc3f79f8  (thumb)

void FUN_0c3f79f8(int *param_1,int *param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r8;
  int iVar10;
  uint uVar11;
  undefined4 *unaff_r10;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uStack_58;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [2];
  undefined4 uStack_3c;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        return;
      }
      iVar10 = func_0x0c4c9538();
      if (param_2 == (int *)0x0) {
        return;
      }
      goto LAB_0c3f7ba8;
    }
    iVar10 = func_0x0c4c9538();
    if (param_2 == (int *)0x0) goto LAB_0c3f7bc2;
LAB_0c3f7b9c:
    param_2[1] = iVar10;
    iVar10 = param_1[2];
  }
  else {
    puVar3 = (undefined4 *)func_0x0c4c83e0(0x2dc);
    if (puVar3 == (undefined4 *)0x0) {
LAB_0c3f7c1e:
      iRam2010bf80 = func_0x0c4c94a8(puVar3);
LAB_0c3f7c26:
      piVar4 = (int *)0x2cb85abc;
      param_1 = (int *)0x2cb348d4;
      func_0x0c4c88b8(3,0x2cb8595c,0xb4,0x2cd18e48,0x2cb348d4,0x2cb85abc);
      func_0x0c4c8438();
LAB_0c3f7c3e:
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar7 = 0xc6;
      uVar14 = 0x2cb85b24;
LAB_0c3f7c4a:
      func_0x0c4c88b8(3,0x2cb8595c,uVar7,0x2cd18e48,uVar14,*puVar3);
      piVar5 = (int *)FUN_0c1245bc();
      iVar10 = -*piVar5;
LAB_0c3f7c66:
      FUN_0c0f9e48(*piVar4);
      *piVar4 = -1;
joined_r0x0c3f7c76:
      if (iVar10 != 0) goto LAB_0c3f7b7c;
    }
    else {
      unaff_r8 = func_0x0c4c84f0(800,0x1e0);
      if (unaff_r8 == 0) {
        func_0x0c4c7aa8(puVar3);
        puVar3 = (undefined4 *)0x0;
        goto LAB_0c3f7c1e;
      }
      puVar3[10] = unaff_r8;
      *puVar3 = 0xffffffff;
      func_0x0c4c9108(unaff_r8,puVar3);
      func_0x0c4c8588(unaff_r8,&UNK_0c4b737d,0x24,unaff_r8);
      func_0x0c4c92c8(unaff_r8,&UNK_0c4b778d);
      iRam2010bf80 = func_0x0c4c94a8(unaff_r8);
      unaff_r10 = (undefined4 *)0x2010bf80;
      iVar10 = *param_1;
      if (iVar10 == 0) goto LAB_0c3f7c26;
      piVar4 = (int *)func_0x0c4c94a8(unaff_r8);
      if (-1 < *piVar4) {
        FUN_0c0f9e48();
      }
      iVar10 = FUN_0c110a98(iVar10,3);
      *piVar4 = iVar10;
      if (iVar10 < 0) {
        func_0x0c4c88b8(3,0x2cb8595c,0xbe,0x2cd18e48,0x2cb85acc);
        piVar4 = (int *)FUN_0c1245bc();
        iVar10 = *piVar4;
        goto joined_r0x0c3f7c76;
      }
      func_0x0c4c88b8(4,0x2cb8595c,0xc1,0x2cd18e48,0x2cb85af4);
      iVar10 = FUN_0c1101a4(*piVar4,0x2801,piVar4 + 1);
      if (iVar10 < 0) goto LAB_0c3f7c3e;
      func_0x0c4c88b8(4,0x2cb8595c,0xcb,0x2cd18e48,0x2cb85b48);
      func_0x0c4c88b8(4,0x2cb8595c,0xcc,0x2cd18e48,0x2cb85b54,(char)piVar4[1]);
      func_0x0c4c88b8(4,0x2cb8595c,0xcd,0x2cd18e48,0x2cb85b64,*(undefined2 *)((int)piVar4 + 6));
      func_0x0c4c88b8(4,0x2cb8595c,0xce,0x2cd18e48,0x2cb85b74,(short)piVar4[2]);
      uVar13 = (uint)*(byte *)((int)piVar4 + 10);
      func_0x0c4c88b8(4,0x2cb8595c,0xcf,0x2cd18e48,0x2cb85b84,uVar13);
      iVar10 = MONTSERRAT_14(*piVar4,piVar4 + 3);
      if (iVar10 < 0) goto LAB_0c3f7b70;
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
        func_0x0c4c88b8(3,0x2cb8595c,0x140,0x2cd18e20,0x2cb85b94,(char)piVar4[1]);
        goto LAB_0c3f7c66;
      case '\x15':
        uStack_58 = 0x10;
      }
      iVar6 = FUN_0c105ccc(0,piVar4[4],3,9,*piVar4,uVar13,0);
      piVar4[0xd] = iVar6;
      if (iVar6 == -1) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar7 = 0xdd;
        uVar14 = 0x2cb85bb4;
        goto LAB_0c3f7c4a;
      }
      uVar12 = (uint)*(ushort *)(piVar4 + 2);
      uVar13 = (uint)*(ushort *)(piVar4 + 5);
      sVar1 = *(short *)((int)piVar4 + 6);
      iVar8 = uVar13 * uVar12;
      func_0x0c4c8418(piVar4 + 0x11,sVar1,uVar12,uStack_58,uVar13,iVar6,iVar8);
      if (piVar4[7] != (uint)*(ushort *)(piVar4 + 2) * 2) {
        func_0x0c4c88b8(3,0x2cb8595c,0xf3,0x2cd18e48,0x2cb85cd4);
        goto LAB_0c3f7c66;
      }
      func_0x0c4c9520(aiStack_44,0);
      uStack_3c._0_3_ = CONCAT12(*(char *)((int)piVar4 + 0x16) + '\x01',(undefined2)uStack_3c);
      iVar10 = MONTSERRAT_14(*piVar4,aiStack_44);
      if (-1 < iVar10) {
        if (uStack_3c._3_1_ == *(char *)((int)piVar4 + 0x17)) {
          uVar11 = aiStack_44[0] - piVar4[0xd];
          uVar9 = (uint)*(ushort *)(piVar4 + 5);
          if (uVar11 == uVar9 * (uVar11 / uVar9)) {
            if (uVar11 != 0) goto LAB_0c3f7e42;
            uVar9 = (uint)*(ushort *)(piVar4 + 2);
            piVar4[0x10] = uVar9;
            aiStack_44[0] = uVar9 * (uStack_3c & 0xffff) + aiStack_44[0];
            piVar4[0xe] = aiStack_44[0];
            func_0x0c4c88b8(4,0x2cb8595c,0x17f,0x2cd18e10,0x2cb85c78,aiStack_44[0],uVar9);
          }
          else {
            func_0x0c4c88b8(2,0x2cb8595c,0x174,0x2cd18e10,0x2cb85bec,uVar11,uVar9);
            uVar9 = (uint)*(ushort *)(piVar4 + 5);
LAB_0c3f7e42:
            piVar4[0x10] = uVar11 / uVar9;
            piVar4[0xe] = aiStack_44[0];
            func_0x0c4c88b8(4,0x2cb8595c,0x184,0x2cd18e10,0x2cb85ca4,aiStack_44[0],uVar11 / uVar9);
          }
          func_0x0c4c8418(piVar4 + 0x18,sVar1,uVar12,uStack_58,uVar13,piVar4[0xe],iVar8);
          if (((sVar1 != 0x150) || (uVar12 != 0x1e0)) || (iVar8 != 0x76200)) {
            func_0x0c4c88b8(3,0x2cb8595c,0xf9,0x2cd18e48,0x2cb85cf4,0x150,0x1e0,sVar1,uVar12);
            FUN_0c0f9e48(*piVar4);
            *piVar4 = -1;
            goto LAB_0c3f7b7c;
          }
          piVar4[0xb] = piVar4[0xd];
          piVar4[0xf] = 0x20000000;
          func_0x0c4c8418(piVar4 + 0x1f,0x150,0x1e0,uStack_58,uVar13,0x20000000,0x76200);
          FUN_0c12a288(iRam2010bf80 + 0x2b8,0);
          FUN_0c12a288(iRam2010bf80 + 0x2c4,0);
          FUN_0c12a288(iRam2010bf80 + 0x2d0,0,1);
          uVar7 = FUN_0c129cfc();
          FUN_0c144d74(uVar7,auStack_50,&iStack_4c);
          FUN_0c129854(aiStack_44);
          uStack_3c = 0x800;
          iStack_48 = iStack_4c + 1;
          FUN_0c1298c8(aiStack_44,&iStack_48);
          FUN_0c129a10(0x2010bf7c,aiStack_44,&UNK_0c4b765d,0);
          func_0x0c4c8588(unaff_r8,&UNK_0c4b7469,0x36,unaff_r8);
          func_0x0c4c83b0(unaff_r8,&UNK_0c4b7425);
          func_0x0c4c79c0(unaff_r8,piVar4 + 0x1f,0);
          func_0x0c4c8450(unaff_r8,uStack_58);
          func_0x0c4c8ee0(unaff_r8,1);
          func_0x0c4c8760(unaff_r8,*(undefined2 *)((int)piVar4 + 6),(short)piVar4[2]);
          func_0x0c4c8828(*(undefined4 *)(unaff_r8 + 0x2fc),&UNK_0c4b73dd);
          func_0x0c4c9360(unaff_r8,1);
          uVar2 = *(undefined2 *)((int)piVar4 + 6);
          iVar10 = piVar4[2];
          uVar7 = func_0x0c4c8958(unaff_r8);
          func_0x0c4c88b8(4,0x2cb8595c,0x112,0x2cd18e48,0x2cb85d2c,uVar2,(short)iVar10,uVar7);
          goto LAB_0c3f7b8a;
        }
        func_0x0c4c88b8(2,0x2cb8595c,0x169,0x2cd18e10,0x2cb85bd8);
      }
LAB_0c3f7b70:
      FUN_0c0f9e48(*piVar4);
      *piVar4 = -1;
LAB_0c3f7b7c:
      func_0x0c4c9270(unaff_r8);
      unaff_r8 = 0;
      *unaff_r10 = 0;
    }
LAB_0c3f7b8a:
    if (param_2 == (int *)0x0) {
      if (param_1[1] != 0) {
        func_0x0c4c9538();
      }
LAB_0c3f7bc2:
      if (param_1[2] == 0) {
        return;
      }
      func_0x0c4c9538();
      return;
    }
    *param_2 = unaff_r8;
    if (param_1[1] != 0) {
      iVar10 = func_0x0c4c9538();
      goto LAB_0c3f7b9c;
    }
    iVar10 = param_1[2];
  }
  if (iVar10 == 0) {
    return;
  }
  iVar10 = func_0x0c4c9538();
LAB_0c3f7ba8:
  param_2[2] = iVar10;
  return;
}


