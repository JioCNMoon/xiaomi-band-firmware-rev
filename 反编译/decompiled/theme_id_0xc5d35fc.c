/* theme_id @ 0xc5d35fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void theme_id(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar8;
  
  puVar6 = (undefined4 *)(unaff_r5 >> 0xf);
  if (unaff_r4 < 0xd4) {
    func_0x0c5cd8dc(uRam0c5d3630,7,0);
    return;
  }
  puVar5 = puVar6 + 4;
  func_0x0c12a910(puVar5);
  iVar8 = *(int *)(unaff_r4 + 8);
  func_0x0c4c89d4(unaff_r7 + 0x14,0,0x4c);
  uVar2 = *puRam0c5d3510;
  *(undefined4 *)(unaff_r7 + 0x10) = uRam0c5d3514;
  uVar3 = func_0x0c125c8c(uVar2);
  uVar2 = uRam0c5d3518;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  puVar1 = puRam0c5d351c;
  *(int *)(unaff_r7 + 0x18) = unaff_r4;
  uVar2 = func_0x0c125c8c(*puVar1);
  puVar1 = puRam0c5d3520;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
  *(int *)(unaff_r7 + 0x2c) = unaff_r4;
  uVar2 = *puVar1;
  *(undefined4 *)(unaff_r7 + 0x38) = uRam0c5d3524;
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar2;
  *(int *)(unaff_r7 + 0x40) = unaff_r4;
  iVar4 = func_0x0c5d08ec(unaff_r4 + 0x10,6);
  if ((iVar4 != 0) &&
     ((*(char *)(unaff_r4 + 0x11) == '\x10' || (*(char *)(unaff_r4 + 0x11) == '\x15')))) {
    unaff_r8 = func_0x0c125c8c(*puRam0c5d35f8);
    puVar5 = (undefined4 *)func_0x0c125c8c(*_theme_id);
    uVar2 = func_0x0c125c8c(uRam0c5d3600);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xc693825;
  }
  iVar4 = func_0x0c5d08ec(unaff_r4 + 0x10,6);
  if ((iVar4 != 0) && (*(char *)(unaff_r4 + 0x11) == '\x11')) {
    unaff_r8 = func_0x0c125c8c(*puRam0c5d35f8);
    puVar5 = (undefined4 *)func_0x0c125c8c(*puRam0c5d3614);
  }
  iVar4 = func_0x0c40a12c();
  if (iVar8 != 8) {
    puVar6[1] = unaff_r7 + 0x10;
    *puVar6 = puVar5;
    uVar2 = uRam0c5d3528;
    puVar6[2] = 2;
    func_0x0c40a184(iVar4,1,uVar2,unaff_r8);
    uVar2 = *(undefined4 *)(iVar4 + 0x4c);
    uVar3 = *(undefined4 *)(iVar4 + 0x54);
    iVar8 = *(int *)(iVar4 + 0x58);
    func_0x0c4c91dc(uVar2,2,0,0x18);
    func_0x0c4c8474(uVar3,0x144);
    *puVar6 = 0x18;
    func_0x0c4c8f44(uVar3,uVar2,0xe,0);
    if (iVar8 == 0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x68);
      uVar2 = *(undefined4 *)(iVar4 + 0x6c);
      func_0x0c4c867c(uVar7,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8d0c(uVar7,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c867c(uVar2,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8d0c(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
      *puVar6 = 0x18;
      func_0x0c4c8f44(uVar7,uVar3,0xe,0);
    }
    else {
      func_0x0c4c8474(iVar8,0x144);
      *(undefined1 *)(unaff_r7 + 6) = 0xe5;
      *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
      func_0x0c4c8ac4(iVar8,*(undefined4 *)(unaff_r7 + 4),0);
      uVar2 = func_0x0c3ff8d0(uRam0c5d352c);
      func_0x0c4c8ecc(iVar8,uVar2,0);
      *puVar6 = 8;
      func_0x0c4c8f44(iVar8,uVar3,0xe,0);
      uVar7 = *(undefined4 *)(iVar4 + 0x68);
      uVar2 = *(undefined4 *)(iVar4 + 0x6c);
      func_0x0c4c867c(uVar7,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8d0c(uVar7,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c867c(uVar2,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8d0c(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
      *puVar6 = 0x18;
      func_0x0c4c8f44(uVar7,iVar8,0xe,0);
    }
    *puVar6 = 8;
    func_0x0c4c8f44(uVar2,uVar7,0xe,0);
    return;
  }
  *puVar6 = puVar5;
  puVar6[1] = unaff_r7 + 0x38;
  puVar6[2] = 1;
  func_0x0c40a184(iVar4,1,uRam0c5d3528,unaff_r8);
  uVar3 = *(undefined4 *)(iVar4 + 0x4c);
  uVar2 = *(undefined4 *)(iVar4 + 0x54);
  iVar8 = *(int *)(iVar4 + 0x58);
  func_0x0c4c91dc(uVar3,2,0,0x18);
  func_0x0c4c8474(uVar2,0x144);
  *puVar6 = 0x18;
  func_0x0c4c8f44(uVar2,uVar3,0xe,0);
  if (iVar8 != 0) {
    func_0x0c4c8474(iVar8,0x144);
    *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    func_0x0c4c8ac4(iVar8,*(undefined4 *)(unaff_r7 + 4),0);
    uVar3 = func_0x0c3ff8d0(uRam0c5d352c);
    func_0x0c4c8ecc(iVar8,uVar3,0);
    *puVar6 = 8;
    func_0x0c4c8f44(iVar8,uVar2,0xe,0);
    uVar2 = *(undefined4 *)(iVar4 + 0x68);
    func_0x0c4c867c(uVar2,0x144,0x58);
    *puVar6 = 0x18;
    func_0x0c4c8f44(uVar2,iVar8,0xe,0);
    return;
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x68);
  func_0x0c4c867c(uVar3,0x144,0x58);
  *puVar6 = 0x18;
  func_0x0c4c8f44(uVar3,uVar2,0xe,0);
  return;
}

