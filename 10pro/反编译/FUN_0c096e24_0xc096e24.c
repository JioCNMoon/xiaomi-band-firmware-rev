// FUN_0c096e24 @ 0xc096e24  (thumb)

undefined4 FUN_0c096e24(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  float *pfVar10;
  uint *puVar11;
  int *piVar12;
  char cVar13;
  uint uVar14;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [16];
  uint auStack_68 [4];
  int iStack_58;
  
  cVar13 = *(char *)(*param_1 + 8);
  if (cVar13 == '\0') {
    iVar4 = func_0x0c0c7c80(0x13);
    if (iVar4 == 0) {
      cVar13 = '\x01';
    }
    else {
      cVar13 = '\x02';
    }
  }
  else {
    if (cVar13 != '\x01') {
      FUN_0c0a9fa0(2,0x2cb35ccc,0x287,0x2cce0e34,0x2cb35ed0,cVar13);
      return 0;
    }
    cVar13 = '\x03';
  }
  piVar3 = (int *)FUN_0c0a9e18(param_2 + 0xc);
  if ((piVar3 == (int *)0x0) || ((char)piVar3[1] != '\0')) {
    piVar3 = (int *)FUN_0c0a9cb4();
    if (piVar3 == (int *)0x0) {
      FUN_0c0a9fa0(3,0x2cb35ccc,0x1bc,0x2cce0e1c,0x2cb35eec);
      return 0;
    }
  }
  else {
    FUN_0c0a9e84(param_2 + 0xc,piVar3);
  }
  FUN_0c0ada24(piVar3,0,0x29a8);
  *piVar3 = param_2;
  *(char *)(piVar3 + 1) = cVar13;
  func_0x0c0c79b0(piVar3 + 2,*param_1 + 8,0x74);
  if (cVar13 != '\x02') {
    if (cVar13 != '\x03') {
      piVar6 = piVar3 + 0x1f;
      iVar4 = func_0x0c0c7958(piVar6);
      if (iVar4 != 0) {
        FUN_0c0a9fa0(3,0x2cb35ccc,0x1f0,0x2cce0e08,0x2cb35f04,iVar4);
        FUN_0c09a7c8(iVar4);
        FUN_0c0a9fa0(4,0x2cb35ccc,0x347,0x2cce0de0,0x2cb36b88,piVar3[0x2f]);
        if (piVar3[0x2f] != 0) {
          uVar14 = 0;
          piVar6 = piVar3 + 0x1e;
          do {
            FUN_0c0a9fa0(4,0x2cb35ccc,0x34a,0x2cce0de0,0x2cb35f3c,uVar14,piVar6[1],piVar6[0x12]);
            uVar14 = uVar14 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar14 < (uint)piVar3[0x2f]);
        }
        FUN_0c09b128(piVar3 + 0x40);
        FUN_0c09b05c(piVar3 + 0x4c);
        goto LAB_0c097162;
      }
      uVar7 = *(ushort *)((int)piVar3 + 0x5a);
      if (uVar7 < 0x11) {
        if (uVar7 != 0) goto LAB_0c096ed2;
        uVar8 = 0;
      }
      else {
        FUN_0c0a9fa0(2,0x2cb35ccc,0x1fe,0x2cce0e08,0x2cb352e4,uVar7,0x10);
        *(undefined2 *)((int)piVar3 + 0x5a) = 0x10;
LAB_0c096ed2:
        uVar14 = 0;
        puVar11 = auStack_68;
        piVar12 = piVar3;
        do {
          *puVar11 = (uint)*(byte *)((int)piVar12 + 0xd);
          uStack_ac = CONCAT31(CONCAT21(CONCAT11(uStack_ac._3_1_,*(undefined1 *)((int)piVar12 + 9)),
                                        *(undefined1 *)((int)piVar12 + 10)),
                               *(undefined1 *)((int)piVar12 + 0xb));
          uVar5 = FUN_0c09bb78(uStack_ac,(char)piVar12[3],1);
          uVar8 = (uint)*(ushort *)((int)piVar3 + 0x5a);
          auStack_a8[uVar14] = uVar5;
          uVar14 = uVar14 + 1;
          puVar11 = puVar11 + 1;
          piVar12 = (int *)((int)piVar12 + 5);
        } while ((uVar14 & 0xffff) < uVar8);
      }
      iVar4 = func_0x0c0c78d0(piVar6,uVar8,auStack_a8,auStack_68);
      if (iVar4 != 0) {
        FUN_0c0a9fa0(3,0x2cb35ccc,0x20c,0x2cce0e08,0x2cb35f60,iVar4);
        FUN_0c09a7c8(iVar4);
        FUN_0c0a9fa0(4,0x2cb35ccc,0x347,0x2cce0de0,0x2cb36b88,piVar3[0x2f]);
        if (piVar3[0x2f] != 0) {
          piVar12 = piVar3 + 0x1e;
          uVar14 = 0;
          do {
            FUN_0c0a9fa0(4,0x2cb35ccc,0x34a,0x2cce0de0,0x2cb35f3c,uVar14,piVar12[1],piVar12[0x12]);
            uVar14 = uVar14 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar14 < (uint)piVar3[0x2f]);
        }
        FUN_0c09b128(piVar3 + 0x40);
        FUN_0c09b05c(piVar3 + 0x4c);
      }
      iVar4 = func_0x0c0c7ba8(piVar6);
      if (iVar4 != 0) {
        FUN_0c0a9fa0(3,0x2cb35ccc,0x214,0x2cce0e08,0x2cb35fbc,iVar4);
        FUN_0c09a7c8(iVar4);
        FUN_0c0a9fa0(4,0x2cb35ccc,0x347,0x2cce0de0,0x2cb36b88,piVar3[0x2f]);
        if (piVar3[0x2f] != 0) {
          piVar6 = piVar3 + 0x1e;
          uVar14 = 0;
          do {
            FUN_0c0a9fa0(4,0x2cb35ccc,0x34a,0x2cce0de0,0x2cb35f3c,uVar14,piVar6[1],piVar6[0x12]);
            uVar14 = uVar14 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar14 < (uint)piVar3[0x2f]);
        }
        FUN_0c09b128(piVar3 + 0x40);
        FUN_0c09b05c(piVar3 + 0x4c);
      }
      goto LAB_0c096f3a;
    }
    uVar7 = *(ushort *)((int)piVar3 + 0x5a);
    if (uVar7 < 0x101) {
      if (uVar7 != 0) goto LAB_0c097076;
    }
    else {
      FUN_0c0a9fa0(2,0x2cb35ccc,0x253,0x2cce0d58,0x2cb352e4,uVar7,0x10);
      *(undefined2 *)((int)piVar3 + 0x5a) = 0x100;
LAB_0c097076:
      uVar9 = 0;
      piVar6 = piVar3;
      pfVar10 = (float *)(param_2 + 0x29c0);
      do {
        *pfVar10 = (float)*(byte *)((int)piVar6 + 0xd) / 255.0;
        uVar9 = uVar9 + 1;
        bVar1 = *(byte *)((int)piVar6 + 10);
        bVar2 = *(byte *)((int)piVar6 + 0xb);
        pfVar10[3] = (float)*(byte *)((int)piVar6 + 9) / 255.0;
        pfVar10[1] = (float)bVar2 / 255.0;
        pfVar10[2] = (float)bVar1 / 255.0;
        pfVar10[4] = (float)*(byte *)(piVar6 + 3) / 255.0;
        uVar7 = *(ushort *)((int)piVar3 + 0x5a);
        piVar6 = (int *)((int)piVar6 + 5);
        pfVar10 = pfVar10 + 5;
      } while (uVar9 < uVar7);
    }
    auStack_68[0] = piVar3[0x1b];
    auStack_68[1] = piVar3[0x1c];
    piVar6 = piVar3 + 0x1f;
    auStack_68[2] = piVar3[0x1d];
    uVar14 = (uint)*(byte *)(piVar3 + 0x1e);
    auStack_68[3] = auStack_68[0];
    iStack_58 = auStack_68[1];
    if (uVar14 < 3) {
      iVar4 = uVar14 + 0x1c00;
    }
    else {
      FUN_0c0a9fa0(2,0x2cb35ccc,0x29f,0x2cce0db8,0x2cb35ff8,uVar14);
      iVar4 = 0;
    }
    iVar4 = func_0x0c0c7788(piVar6,uVar7,(float *)(param_2 + 0x29c0),auStack_68[0],auStack_68[1],
                            auStack_68[2],auStack_68[3],iStack_58,iVar4,1);
    if (iVar4 != 0) {
      FUN_0c0a9fa0(3,0x2cb35ccc,0x262,0x2cce0d58,0x2cb360d0,iVar4);
      FUN_0c09a7c8(iVar4);
      FUN_0c096a1c(piVar6);
    }
    iVar4 = func_0x0c0c7770(piVar6);
    if (iVar4 == 0) goto LAB_0c096f3a;
    FUN_0c0a9fa0(3,0x2cb35ccc,0x274,0x2cce0d58,0x2cb36164,iVar4);
    FUN_0c09a7c8(iVar4);
    FUN_0c096a1c(piVar6);
    goto LAB_0c097162;
  }
  uVar7 = *(ushort *)((int)piVar3 + 0x5a);
  if (uVar7 < 0x101) {
    auStack_68[0] = piVar3[0x17];
    auStack_68[1] = piVar3[0x18];
    auStack_68[2] = piVar3[0x19];
    auStack_68[3] = piVar3[0x1a];
    if (uVar7 != 0) goto LAB_0c096f84;
  }
  else {
    FUN_0c0a9fa0(2,0x2cb35ccc,0x225,0x2cce0dc8,0x2cb352e4,uVar7,0x10);
    auStack_68[0] = piVar3[0x17];
    *(undefined2 *)((int)piVar3 + 0x5a) = 0x100;
    auStack_68[1] = piVar3[0x18];
    auStack_68[2] = piVar3[0x19];
    auStack_68[3] = piVar3[0x1a];
LAB_0c096f84:
    uVar9 = 0;
    piVar6 = piVar3;
    pfVar10 = (float *)(param_2 + 0x29c0);
    do {
      *pfVar10 = (float)*(byte *)((int)piVar6 + 0xd) / 255.0;
      uVar9 = uVar9 + 1;
      bVar1 = *(byte *)((int)piVar6 + 10);
      bVar2 = *(byte *)((int)piVar6 + 0xb);
      pfVar10[3] = (float)*(byte *)((int)piVar6 + 9) / 255.0;
      pfVar10[1] = (float)bVar2 / 255.0;
      pfVar10[2] = (float)bVar1 / 255.0;
      pfVar10[4] = (float)*(byte *)(piVar6 + 3) / 255.0;
      uVar7 = *(ushort *)((int)piVar3 + 0x5a);
      piVar6 = (int *)((int)piVar6 + 5);
      pfVar10 = pfVar10 + 5;
    } while (uVar9 < uVar7);
  }
  uVar14 = (uint)*(byte *)(piVar3 + 0x1e);
  piVar6 = piVar3 + 0x1f;
  if (uVar14 < 3) {
    iVar4 = uVar14 + 0x1c00;
  }
  else {
    FUN_0c0a9fa0(2,0x2cb35ccc,0x29f,0x2cce0db8,0x2cb35ff8,uVar14);
    iVar4 = 0;
  }
  iVar4 = func_0x0c0c7f08(auStack_68[0],auStack_68[1],auStack_68[2],auStack_68[3],piVar6,uVar7,
                          (float *)(param_2 + 0x29c0),iVar4,1);
  if (iVar4 != 0) {
    FUN_0c0a9fa0(3,0x2cb35ccc,0x233,0x2cce0dc8,0x2cb36010,iVar4);
    FUN_0c09a7c8(iVar4);
    FUN_0c096c2c(piVar6);
  }
  iVar4 = func_0x0c0c7a30(piVar6);
  if (iVar4 == 0) {
LAB_0c096f3a:
    *param_1 = (int)piVar3;
    return 1;
  }
  FUN_0c0a9fa0(3,0x2cb35ccc,0x245,0x2cce0dc8,0x2cb360a8,iVar4);
  FUN_0c09a7c8(iVar4);
  FUN_0c096c2c(piVar6);
LAB_0c097162:
  *(undefined1 *)(piVar3 + 1) = 0;
  uVar5 = FUN_0c0a9e18(*piVar3 + 0xc);
  FUN_0c0a9e84(*piVar3 + 0xc,piVar3,uVar5);
  return 0;
}


