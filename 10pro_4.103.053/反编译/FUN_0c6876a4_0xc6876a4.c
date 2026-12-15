// FUN_0c6876a4 @ 0xc6876a4  (thumb)

undefined4 FUN_0c6876a4(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = iRam201081c0;
  iVar5 = *(int *)(iRam201081c0 + 0x10);
  if (iVar5 == 0) {
    *(undefined4 *)(iRam201081c0 + 0xc) = 3;
    uVar2 = func_0x0c596660(0x78);
    iVar8 = iRam201081c0;
    *(undefined4 *)(iVar7 + 0x10) = uVar2;
    iVar5 = *(int *)(iVar8 + 0x10);
    if (iVar5 == 0) {
      *(undefined4 *)(iVar8 + 0xc) = 0;
      FUN_0ca4ef40(3,0,0x2cc60d98,0x2cc606bc,0x2cdcdfa8);
      return 0;
    }
  }
  func_0x0c595e00(iVar5,0,0x78);
  (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x44))();
  pcVar1 = (char *)func_0x0c595db0();
  puVar6 = *(undefined4 **)(iRam201081c0 + 0x10);
  uVar2 = FUN_0ca41974(0x2cc582e4);
  iVar7 = iRam201081c0;
  *puVar6 = uVar2;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0xc) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x18) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x20) = 0;
  *(undefined1 *)(*(int *)(iVar7 + 0x10) + 0x15) = 1;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x1c) = 0xc68752d;
  *(undefined1 *)(*(int *)(iVar7 + 0x10) + 0x25) = 1;
  if ((*pcVar1 == '\x01') && (*(undefined1 *)(*(int *)(iVar7 + 0x10) + 0x24) = 1, *pcVar1 == '\x01')
     ) {
    iVar7 = *(int *)(iVar7 + 0x10);
    uVar2 = FUN_0ca41974(0x2cc60dc8);
    *(undefined4 *)(iVar7 + 0x28) = uVar2;
    iVar7 = iRam201081c0;
    if (pcVar1[1] == '\x01') {
      uVar4 = (uint)(byte)pcVar1[2];
      iVar5 = *(int *)(iRam201081c0 + 0x10);
      if (((uVar4 == 0x50) || (uVar4 == 0x55)) || (uVar4 == 0x5a)) {
        *(uint *)(iVar5 + 0x38) = uVar4;
        iVar5 = *(int *)(iVar7 + 0x10);
      }
      uVar2 = FUN_0ca41974(uRam2cdc3e50);
      *(undefined4 *)(iVar5 + 0x34) = uVar2;
    }
    else {
      iVar7 = *(int *)(iRam201081c0 + 0x10);
      uVar2 = FUN_0ca41974(0x2cc60ddc);
      *(undefined4 *)(iVar7 + 0x34) = uVar2;
    }
    iVar7 = iRam201081c0;
    uVar2 = 3;
    iVar5 = 0x50;
    *(undefined1 *)(*(int *)(iRam201081c0 + 0x10) + 0x3c) = 1;
    *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x40) = 0xc68752d;
    *(undefined4 *)(*(int *)(iVar7 + 0x10) + 0x48) = 1;
    *(undefined1 *)(*(int *)(iVar7 + 0x10) + 0x3d) = 7;
  }
  else {
    uVar2 = 2;
    iVar5 = 0x28;
  }
  iVar8 = *(int *)(iVar7 + 0x10);
  uVar3 = FUN_0ca41974(0x2cc610f0);
  iVar7 = iRam201081c0;
  *(undefined4 *)(iVar8 + iVar5) = uVar3;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar5 + 0xc) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar5 + 0x18) = 0xc68752d;
  *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar5 + 0x20) = 2;
  *(undefined1 *)(*(int *)(iVar7 + 0x10) + iVar5 + 0x15) = 7;
  *(undefined4 *)(iVar7 + 0xc) = uVar2;
  return 1;
}


