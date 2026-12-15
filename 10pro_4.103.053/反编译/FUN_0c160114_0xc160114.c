// FUN_0c160114 @ 0xc160114  (thumb)

undefined4 FUN_0c160114(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  ushort uVar8;
  float *pfVar9;
  int *piVar10;
  char cVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [16];
  uint auStack_68 [4];
  int iStack_58;
  
  cVar11 = *(char *)(*param_1 + 8);
  if (cVar11 == '\0') {
    iVar5 = func_0x0c1961dc(0x13);
    if (iVar5 == 0) {
      cVar11 = '\x01';
    }
    else {
      cVar11 = '\x02';
    }
  }
  else {
    if (cVar11 != '\x01') {
      FUN_0c175ce8(2,0x2cbdbda0,0x286,0x2cd81b84,0x2cbdc060,cVar11);
      return 0;
    }
    cVar11 = '\x03';
  }
  piVar4 = (int *)FUN_0c175b60(param_2 + 0xc);
  if ((piVar4 == (int *)0x0) || ((char)piVar4[1] != '\0')) {
    piVar4 = (int *)FUN_0c1759fc();
    if (piVar4 == (int *)0x0) {
      FUN_0c175ce8(3,0x2cbdbda0,0x1bc,0x2cd81b6c,0x2cbdc07c);
      return 0;
    }
  }
  else {
    FUN_0c175bcc(param_2 + 0xc,piVar4);
  }
  FUN_0c17a1f8(piVar4,0,0x29a8);
  *piVar4 = param_2;
  *(char *)(piVar4 + 1) = cVar11;
  func_0x0c196304(piVar4 + 2,*param_1 + 8,0x74);
  if (cVar11 != '\x02') {
    if (cVar11 != '\x03') {
      iVar5 = FUN_0c165cd0();
      if (iVar5 != 0) {
        FUN_0c175ce8(4,0x2cbdbda0,0x1f2,0x2cd81b58,0x2cbdc094);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,piVar4[0x2f]);
        if (piVar4[0x2f] != 0) {
          uVar12 = 0;
          piVar7 = piVar4 + 0x1e;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar12,piVar7[1],piVar7[0x12]);
            uVar12 = uVar12 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar12 < (uint)piVar4[0x2f]);
        }
        FUN_0c164bd4(piVar4 + 0x40);
        FUN_0c164b08(piVar4 + 0x4c);
      }
      piVar7 = piVar4 + 0x1f;
      iVar5 = func_0x0c195da4(piVar7);
      if (iVar5 != 0) {
        FUN_0c175ce8(3,0x2cbdbda0,0x1f2,0x2cd81b58,0x2cbdc0f8,iVar5);
        FUN_0c164264(iVar5);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,piVar4[0x2f]);
        if (piVar4[0x2f] != 0) {
          piVar7 = piVar4 + 0x1e;
          uVar12 = 0;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar12,piVar7[1],piVar7[0x12]);
            uVar12 = uVar12 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar12 < (uint)piVar4[0x2f]);
        }
        FUN_0c164bd4(piVar4 + 0x40);
        FUN_0c164b08(piVar4 + 0x4c);
        goto LAB_0c1604c2;
      }
      uVar8 = *(ushort *)((int)piVar4 + 0x5a);
      if (uVar8 < 0x11) {
        if (uVar8 != 0) goto LAB_0c1601d0;
      }
      else {
        FUN_0c175ce8(2,0x2cbdbda0,0x201,0x2cd81b58,0x2cbdb068,uVar8,0x10);
        *(undefined2 *)((int)piVar4 + 0x5a) = 0x10;
LAB_0c1601d0:
        uVar12 = 0;
        piVar10 = piVar4;
        puVar13 = auStack_68;
        do {
          *puVar13 = (uint)*(byte *)((int)piVar10 + 0xd);
          uStack_ac = CONCAT31(CONCAT21(CONCAT11(uStack_ac._3_1_,*(undefined1 *)((int)piVar10 + 9)),
                                        *(undefined1 *)((int)piVar10 + 10)),
                               *(undefined1 *)((int)piVar10 + 0xb));
          uVar6 = FUN_0c165564(uStack_ac,(char)piVar10[3],1);
          uVar8 = *(ushort *)((int)piVar4 + 0x5a);
          auStack_a8[uVar12] = uVar6;
          uVar12 = uVar12 + 1;
          piVar10 = (int *)((int)piVar10 + 5);
          puVar13 = puVar13 + 1;
        } while ((uVar12 & 0xffff) < (uint)uVar8);
      }
      iVar5 = FUN_0c165cd0();
      if (iVar5 != 0) {
        FUN_0c175ce8(4,0x2cbdbda0,0x20f,0x2cd81b58,0x2cbdc138);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,piVar4[0x2f]);
        if (piVar4[0x2f] != 0) {
          uVar12 = 0;
          piVar10 = piVar4 + 0x1e;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar12,piVar10[1],piVar10[0x12]);
            uVar12 = uVar12 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar12 < (uint)piVar4[0x2f]);
        }
        FUN_0c164bd4(piVar4 + 0x40);
        FUN_0c164b08(piVar4 + 0x4c);
      }
      iVar5 = func_0x0c196114(piVar7,*(undefined2 *)((int)piVar4 + 0x5a),auStack_a8,auStack_68);
      if (iVar5 != 0) {
        FUN_0c175ce8(3,0x2cbdbda0,0x20f,0x2cd81b58,0x2cbdc194,iVar5);
        FUN_0c164264(iVar5);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,piVar4[0x2f]);
        if (piVar4[0x2f] != 0) {
          uVar12 = 0;
          piVar10 = piVar4 + 0x1e;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar12,piVar10[1],piVar10[0x12]);
            uVar12 = uVar12 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar12 < (uint)piVar4[0x2f]);
        }
        FUN_0c164bd4(piVar4 + 0x40);
        FUN_0c164b08(piVar4 + 0x4c);
      }
      iVar5 = FUN_0c165cd0();
      if (iVar5 != 0) {
        FUN_0c175ce8(4,0x2cbdbda0,0x215,0x2cd81b58,0x2cbdc1f0);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,piVar4[0x2f]);
        if (piVar4[0x2f] != 0) {
          uVar12 = 0;
          piVar10 = piVar4 + 0x1e;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar12,piVar10[1],piVar10[0x12]);
            uVar12 = uVar12 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar12 < (uint)piVar4[0x2f]);
        }
        FUN_0c164bd4(piVar4 + 0x40);
        FUN_0c164b08(piVar4 + 0x4c);
      }
      iVar5 = func_0x0c195c94(piVar7);
      if (iVar5 != 0) {
        FUN_0c175ce8(3,0x2cbdbda0,0x215,0x2cd81b58,0x2cbdc22c,iVar5);
        FUN_0c164264(iVar5);
        FUN_0c175ce8(4,0x2cbdbda0,0x34d,0x2cd81b30,0x2cbdd47c,piVar4[0x2f]);
        if (piVar4[0x2f] != 0) {
          uVar12 = 0;
          piVar7 = piVar4 + 0x1e;
          do {
            FUN_0c175ce8(4,0x2cbdbda0,0x350,0x2cd81b30,0x2cbdc0d4,uVar12,piVar7[1],piVar7[0x12]);
            uVar12 = uVar12 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar12 < (uint)piVar4[0x2f]);
        }
        FUN_0c164bd4(piVar4 + 0x40);
        FUN_0c164b08(piVar4 + 0x4c);
      }
      goto LAB_0c16024a;
    }
    uVar8 = *(ushort *)((int)piVar4 + 0x5a);
    if (uVar8 < 0x101) {
      if (uVar8 != 0) goto LAB_0c1603ba;
    }
    else {
      FUN_0c175ce8(2,0x2cbdbda0,0x250,0x2cd81aa8,0x2cbdb068,uVar8,0x10);
      *(undefined2 *)((int)piVar4 + 0x5a) = 0x100;
LAB_0c1603ba:
      uVar8 = 0;
      piVar7 = piVar4;
      pfVar9 = (float *)(param_2 + 0x29c0);
      do {
        *pfVar9 = (float)*(byte *)((int)piVar7 + 0xd) / 255.0;
        uVar8 = uVar8 + 1;
        bVar1 = *(byte *)((int)piVar7 + 10);
        bVar2 = *(byte *)((int)piVar7 + 0xb);
        pfVar9[3] = (float)*(byte *)((int)piVar7 + 9) / 255.0;
        pfVar9[1] = (float)bVar2 / 255.0;
        pfVar9[2] = (float)bVar1 / 255.0;
        pfVar9[4] = (float)*(byte *)(piVar7 + 3) / 255.0;
        piVar7 = (int *)((int)piVar7 + 5);
        pfVar9 = pfVar9 + 5;
      } while (uVar8 < *(ushort *)((int)piVar4 + 0x5a));
    }
    auStack_68[0] = piVar4[0x1b];
    auStack_68[1] = piVar4[0x1c];
    auStack_68[2] = piVar4[0x1d];
    auStack_68[3] = auStack_68[0];
    iStack_58 = auStack_68[1];
    iVar5 = FUN_0c165cd0();
    if (iVar5 != 0) {
      FUN_0c175ce8(4,0x2cbdbda0,0x25f,0x2cd81aa8,0x2cbdc448);
      FUN_0c15fd0c(piVar4 + 0x1f);
    }
    piVar7 = piVar4 + 0x1f;
    uVar12 = (uint)*(byte *)(piVar4 + 0x1e);
    uVar3 = *(undefined2 *)((int)piVar4 + 0x5a);
    if (uVar12 < 3) {
      iVar5 = uVar12 + 0x1c00;
    }
    else {
      FUN_0c175ce8(2,0x2cbdbda0,0x29e,0x2cd81b08,0x2cbdc300,uVar12);
      iVar5 = 0;
    }
    iVar5 = func_0x0c196324(piVar7,uVar3,(float *)(param_2 + 0x29c0),auStack_68[0],auStack_68[1],
                            auStack_68[2],auStack_68[3],iStack_58,iVar5,1);
    if (iVar5 != 0) {
      FUN_0c175ce8(3,0x2cbdbda0,0x25f,0x2cd81aa8,0x2cbdc4dc,iVar5);
      FUN_0c164264(iVar5);
      FUN_0c15fd0c(piVar7);
    }
    iVar5 = FUN_0c165cd0();
    if (iVar5 != 0) {
      FUN_0c175ce8(4,0x2cbdbda0,0x26f,0x2cd81aa8,0x2cbdc570);
      FUN_0c15fd0c(piVar7);
    }
    iVar5 = func_0x0c196384(piVar7);
    if (iVar5 == 0) goto LAB_0c16024a;
    FUN_0c175ce8(3,0x2cbdbda0,0x26f,0x2cd81aa8,0x2cbdc5b8,iVar5);
    FUN_0c164264(iVar5);
    FUN_0c15fd0c(piVar7);
    goto LAB_0c1604c2;
  }
  uVar8 = *(ushort *)((int)piVar4 + 0x5a);
  if (uVar8 < 0x101) {
    auStack_68[0] = piVar4[0x17];
    auStack_68[1] = piVar4[0x18];
    auStack_68[2] = piVar4[0x19];
    auStack_68[3] = piVar4[0x1a];
    if (uVar8 != 0) goto LAB_0c160294;
  }
  else {
    FUN_0c175ce8(2,0x2cbdbda0,0x224,0x2cd81b18,0x2cbdb068,uVar8,0x10);
    auStack_68[0] = piVar4[0x17];
    *(undefined2 *)((int)piVar4 + 0x5a) = 0x100;
    auStack_68[1] = piVar4[0x18];
    auStack_68[2] = piVar4[0x19];
    auStack_68[3] = piVar4[0x1a];
LAB_0c160294:
    uVar8 = 0;
    piVar7 = piVar4;
    pfVar9 = (float *)(param_2 + 0x29c0);
    do {
      *pfVar9 = (float)*(byte *)((int)piVar7 + 0xd) / 255.0;
      uVar8 = uVar8 + 1;
      bVar1 = *(byte *)((int)piVar7 + 10);
      bVar2 = *(byte *)((int)piVar7 + 0xb);
      pfVar9[3] = (float)*(byte *)((int)piVar7 + 9) / 255.0;
      pfVar9[1] = (float)bVar2 / 255.0;
      pfVar9[2] = (float)bVar1 / 255.0;
      pfVar9[4] = (float)*(byte *)(piVar7 + 3) / 255.0;
      piVar7 = (int *)((int)piVar7 + 5);
      pfVar9 = pfVar9 + 5;
    } while (uVar8 < *(ushort *)((int)piVar4 + 0x5a));
  }
  iVar5 = FUN_0c165cd0();
  if (iVar5 != 0) {
    FUN_0c175ce8(4,0x2cbdbda0,0x232,0x2cd81b18,0x2cbdc268);
    FUN_0c15ff1c(piVar4 + 0x1f);
  }
  piVar7 = piVar4 + 0x1f;
  uVar12 = (uint)*(byte *)(piVar4 + 0x1e);
  uVar3 = *(undefined2 *)((int)piVar4 + 0x5a);
  if (uVar12 < 3) {
    iVar5 = uVar12 + 0x1c00;
  }
  else {
    FUN_0c175ce8(2,0x2cbdbda0,0x29e,0x2cd81b08,0x2cbdc300,uVar12);
    iVar5 = 0;
  }
  iVar5 = func_0x0c1961e4(auStack_68[0],auStack_68[1],auStack_68[2],auStack_68[3],piVar7,uVar3,
                          (float *)(param_2 + 0x29c0),iVar5,1);
  if (iVar5 != 0) {
    FUN_0c175ce8(3,0x2cbdbda0,0x232,0x2cd81b18,0x2cbdc318,iVar5);
    FUN_0c164264(iVar5);
    FUN_0c15ff1c(piVar7);
  }
  iVar5 = FUN_0c165cd0();
  if (iVar5 != 0) {
    FUN_0c175ce8(4,0x2cbdbda0,0x242,0x2cd81b18,0x2cbdc3b0);
    FUN_0c15ff1c(piVar7);
  }
  iVar5 = func_0x0c195eb4(piVar7);
  if (iVar5 == 0) {
LAB_0c16024a:
    *param_1 = (int)piVar4;
    return 1;
  }
  FUN_0c175ce8(3,0x2cbdbda0,0x242,0x2cd81b18,0x2cbdc3fc,iVar5);
  FUN_0c164264(iVar5);
  FUN_0c15ff1c(piVar7);
LAB_0c1604c2:
  *(undefined1 *)(piVar4 + 1) = 0;
  uVar6 = FUN_0c175b60(*piVar4 + 0xc);
  FUN_0c175bcc(*piVar4 + 0xc,piVar4,uVar6);
  return 0;
}


