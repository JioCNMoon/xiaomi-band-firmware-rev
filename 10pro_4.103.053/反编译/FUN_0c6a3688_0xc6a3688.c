// FUN_0c6a3688 @ 0xc6a3688  (thumb)

void FUN_0c6a3688(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  undefined1 auStack_298 [80];
  undefined1 auStack_248 [80];
  undefined1 auStack_1f8 [80];
  undefined1 auStack_1a8 [80];
  undefined1 auStack_158 [80];
  undefined1 auStack_108 [80];
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [80];
  
  if (iRam20108ba4 == 0) {
    uVar3 = 0x2cc52434;
LAB_0c6a385c:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf6f0,uVar3);
    return;
  }
  FUN_0c69f5bc(auStack_298);
  FUN_0c6a2120(auStack_248);
  FUN_0c69d174(auStack_1f8);
  FUN_0c69d344(auStack_1a8);
  FUN_0c69c1fc(auStack_158);
  FUN_0c69fe34(auStack_108);
  FUN_0c69d9c0(auStack_b8);
  FUN_0c6a08b8(auStack_68);
  pcVar2 = (char *)func_0x0c595db0(*(undefined4 *)(iRam20108ba4 + 0x4c));
  iVar6 = iRam20108ba4;
  if (pcVar2 == (char *)0x0) {
    uVar3 = 0x2cd10e28;
    goto LAB_0c6a385c;
  }
  func_0x0c596e18(iRam20108ba4 + 0x10,0,0x24);
  uVar3 = FUN_0c894748(*(undefined4 *)(iVar6 + 0xc),auStack_298);
  *(undefined4 *)(iVar6 + 0x10) = uVar3;
  iVar6 = iRam20108ba4;
  uVar3 = FUN_0c894748(*(undefined4 *)(iRam20108ba4 + 0xc),auStack_248);
  *(undefined4 *)(iVar6 + 0x14) = uVar3;
  if ((*pcVar2 != '\x01') && (pcVar2[2] != '\x01')) {
    iVar6 = 3;
    goto LAB_0c6a3722;
  }
  iStack_2a4 = 0;
  iStack_2a0 = 0;
  iStack_29c = 0;
  FUN_0c6a3564(&iStack_2a4,3);
  iVar6 = iRam20108ba4;
  uVar3 = *(undefined4 *)(iRam20108ba4 + 0xc);
  if (iStack_2a4 == 1) {
    uVar3 = FUN_0c894748(uVar3,auStack_1f8);
    *(undefined4 *)(iVar6 + 0x1c) = uVar3;
LAB_0c6a38c8:
    iVar6 = 3;
  }
  else {
    if (iStack_2a4 == 2) {
      uVar3 = FUN_0c894748(uVar3,auStack_1a8);
      *(undefined4 *)(iVar6 + 0x20) = uVar3;
      goto LAB_0c6a38c8;
    }
    if (iStack_2a4 == 3) {
      uVar3 = FUN_0c894748(uVar3,auStack_158);
      *(undefined4 *)(iVar6 + 0x24) = uVar3;
      goto LAB_0c6a38c8;
    }
    iVar6 = 2;
  }
  iVar5 = iRam20108ba4;
  uVar3 = *(undefined4 *)(iRam20108ba4 + 0xc);
  if (iStack_2a0 == 1) {
    uVar3 = FUN_0c894748(uVar3,auStack_1f8);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  }
  else if (iStack_2a0 == 2) {
    uVar3 = FUN_0c894748(uVar3,auStack_1a8);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar5 + 0x20) = uVar3;
  }
  else if (iStack_2a0 == 3) {
    uVar3 = FUN_0c894748(uVar3,auStack_158);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  iVar5 = iRam20108ba4;
  uVar3 = *(undefined4 *)(iRam20108ba4 + 0xc);
  if (iStack_29c == 1) {
    uVar3 = FUN_0c894748(uVar3,auStack_1f8);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  }
  else if (iStack_29c == 2) {
    uVar3 = FUN_0c894748(uVar3,auStack_1a8);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar5 + 0x20) = uVar3;
  }
  else if (iStack_29c == 3) {
    uVar3 = FUN_0c894748(uVar3,auStack_158);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  iVar5 = iRam20108ba4;
  uVar3 = FUN_0c894748(*(undefined4 *)(iRam20108ba4 + 0xc),auStack_b8);
  *(undefined4 *)(iVar5 + 0x2c) = uVar3;
  iVar5 = iRam20108ba4;
  uVar3 = FUN_0c894748(*(undefined4 *)(iRam20108ba4 + 0xc),auStack_108);
  iVar6 = iVar6 + 3;
  *(undefined4 *)(iVar5 + 0x28) = uVar3;
LAB_0c6a3722:
  iVar5 = iRam20108ba4;
  uVar3 = FUN_0c894748(*(undefined4 *)(iRam20108ba4 + 0xc),auStack_68);
  iVar4 = iRam20108ba4;
  *(undefined4 *)(iVar5 + 0x30) = uVar3;
  FUN_0c899f04(*(undefined4 *)(iVar4 + 0xc),1);
  iVar4 = FUN_0c899f14(*(undefined4 *)(iRam20108ba4 + 0xc));
  iVar5 = iRam20108ba4;
  puVar1 = (undefined4 *)(iRam20108ba4 + 0x10);
  *(int *)(iRam20108ba4 + 0x5c) = iVar4 + -1;
  *(undefined4 *)(iVar5 + 8) = *puVar1;
  *(bool *)(iVar5 + 0x46) = *pcVar2 == '\x01';
  *(bool *)(iVar5 + 0x47) = pcVar2[2] == '\x01';
  if ((*(char *)(iVar5 + 0x45) == '\0') || (*(char *)(iVar5 + 0x43) != '\0')) {
    FUN_0c894cf0(*(undefined4 *)(iVar5 + 0xc));
  }
  else {
    FUN_0c894ce0(*(undefined4 *)(iVar5 + 0xc));
  }
  uVar3 = *(undefined4 *)(iRam20108ba4 + 0xc);
  iVar5 = FUN_0c895424(uVar3);
  if (iVar5 != 0) {
    FUN_0c899f04(uVar3,1);
    FUN_0c885c28(iVar5,iVar6);
    FUN_0c885e8c(iVar5,1);
    FUN_0c88626c(iVar5,6);
    FUN_0c886028(iVar5,0);
    func_0x0c597290(iVar5,8,0xfffffffc,0);
    FUN_0c886488(iVar5,1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5a980,0x2cc65e90,0x2cdcf6d8);
  return;
}


