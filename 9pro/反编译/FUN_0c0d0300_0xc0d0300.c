//  @ 0xc0d0300  (thumb)

undefined4 FUN_0c0d0300(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint in_stack_00000014;
  
  uVar6 = *(uint *)(unaff_r5 + 0x18);
  iVar4 = *(int *)(unaff_r5 + 0x10);
  iVar5 = *(int *)(unaff_r5 + 0x14);
  iVar1 = func_0x0c434810();
  if (iVar1 != 0) {
    return 1;
  }
  fVar8 = (float)func_0x0c062e84();
  iVar9 = (int)fVar8;
  fVar8 = (float)func_0x0c062dd0();
  iVar10 = (int)fVar8;
  iVar1 = func_0x0c062f54();
  if (((piRam200b3988[2] <= iVar9) && (iVar9 <= piRam200b3988[10])) && (iVar10 + 4U < 0x36)) {
    if ((int)(uRam200ba134 << 0x1e) < 0) {
      uRam200ba134 = uRam200ba134 & 0xfffffffd;
      func_0x0c06b0e8(6,0x2c639ee7,iVar9);
      elliptical_machine(1);
      func_0x0c454290(iVar9);
    }
    if ((int)(uRam200ba134 << 0x1f) < 0) {
      if (iVar9 < 0x2c) {
        uRam200ba134 = uRam200ba134 & 0xfffffffe;
        func_0x0c06b0e8(6,0x2c639f21,iVar9);
        elliptical_machine(1);
        func_0x0c454290(iVar9);
      }
      func_0x0c06b0e8(6,0x2c639f5a,iVar9);
    }
    uRam200b6470 = 0;
  }
  if ((iVar9 < piRam200b3988[2]) || (iVar10 + 4 < 0 != SCARRY4(iVar10,4))) {
    uRam200b6470 = 1;
    if ((uRam200ba134 & 2) != 0) {
      uRam200b6470 = 1;
      return 1;
    }
    uRam200ba134 = uRam200ba134 | 2;
    elliptical_machine();
    func_0x0c454290(iVar9);
    uVar2 = 0x2c639f9a;
LAB_0c0d03de:
    func_0x0c06b0e8(1,uVar2,iVar9);
    return 1;
  }
  if ((piRam200b3988[10] < iVar9) || (0x31 < iVar10)) {
    uRam200b6470 = 1;
    if ((uRam200ba134 & 1) != 0) {
      uRam200b6470 = 1;
      return 1;
    }
    uRam200ba134 = uRam200ba134 | 1;
    elliptical_machine();
    func_0x0c454290(iVar9);
    uVar2 = 0x2c639fd2;
    goto LAB_0c0d03de;
  }
  if (piRam200b3988[10] <= iVar9) {
    return 1;
  }
  if (iVar1 < 0x2dc6c1) {
    if (bRam200977c5 == 2) {
      func_0x0c06b0e8(6,0x2c63a009);
      iVar4 = 3;
    }
    else if (bRam200977c5 == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = 8;
    }
  }
  else {
    piVar3 = piRam200b3988;
    do {
      if ((*piVar3 <= iVar9) && (iVar9 < piVar3[2])) {
        iVar4 = piVar3[1];
        uVar6 = (uint)bRam200b39dc;
        if (iVar1 < 3800000) {
          if (bRam200977c5 == 0) {
            iVar5 = 0xf;
          }
        }
        else if (bRam200977c5 == 0) {
          iVar5 = 10;
        }
        break;
      }
      piVar3 = piVar3 + 2;
    } while (piRam200b3988 + 10 != piVar3);
  }
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (iVar1 == iVar4) goto LAB_0c0d0508;
  if ((iVar1 == piRam200b3988[9]) && (piRam200b3988[7] == iVar4)) {
    if (iVar9 < 0x28) {
      if ((bRam200977c5 & 0xfd) == 0) {
        uVar7 = (iVar4 + 1) * 8;
        iVar1 = (iVar1 + 1) * 8;
LAB_0c0d0474:
        uVar2 = 6;
        goto LAB_0c0d04ea;
      }
      if (bRam200977c5 == 1) {
        iVar1 = iVar1 + 1;
        goto LAB_0c0d04c4;
      }
    }
  }
  else if ((bRam200977c5 & 0xfd) == 0) {
    uVar7 = (iVar4 + 1) * 8;
    uVar2 = 1;
    iVar1 = (iVar1 + 1) * 8;
LAB_0c0d04ea:
    func_0x0c06b0e8(uVar2,0x2c63a02c,iVar9,iVar1);
    func_0x0c04525c(iVar4);
    func_0x0c062b50(uVar7 & 0xffff);
    *(int *)(unaff_r5 + 0x10) = iVar4;
  }
  else if (bRam200977c5 == 1) {
LAB_0c0d04c4:
    uVar7 = iVar4 << 2;
    iVar1 = iVar1 << 2;
    goto LAB_0c0d0474;
  }
  *(undefined1 *)(unaff_r5 + 0x1c) = 1;
LAB_0c0d0508:
  if ((bRam200977c5 == 0) && (*(int *)(unaff_r5 + 0x14) != iVar5)) {
    func_0x0c06b0e8(1,0x2c63a06c,iVar9);
    func_0x0c045298(iVar5);
    *(int *)(unaff_r5 + 0x14) = iVar5;
  }
  if (*(uint *)(unaff_r5 + 0x18) != uVar6) {
    func_0x0c06b0e8(1,0x2c63a0b4,iVar9);
    in_stack_00000014 = uVar6;
    iVar1 = func_0x0c2fe30c(0x2c5dab75,0x41);
    if (iVar1 < 0) {
      func_0x0c06b0e8(6,0x2c5dab8e);
    }
    else {
      func_0x0c2fe1b4(iVar1,0xe04,&stack0x00000014);
      func_0x0c2fdba4(iVar1);
    }
    *(uint *)(unaff_r5 + 0x18) = uVar6;
  }
  elliptical_machine(1);
  return 1;
}


