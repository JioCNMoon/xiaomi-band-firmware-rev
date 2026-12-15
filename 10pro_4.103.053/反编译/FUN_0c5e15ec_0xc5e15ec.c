// FUN_0c5e15ec @ 0xc5e15ec  (thumb)

void FUN_0c5e15ec(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0cadc24c();
  uVar3 = *(int *)(param_1 + 0x38) + 1;
  if (64999 < uVar3) {
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0x34) = 7;
  *(uint *)(param_1 + 0x38) = uVar3;
  if (*(char *)(param_1 + 0xd4) != '\0') {
    *(undefined1 *)(param_1 + 0xd4) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0xe0),0,*(undefined4 *)(param_1 + 0xd0));
  }
  *(undefined1 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (*(char *)(param_1 + 0xdc) != '\0') {
    *(undefined1 *)(param_1 + 0xdc) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0xe0),1,*(undefined4 *)(param_1 + 0xd8));
  }
  iVar5 = *(int *)(param_1 + 0x4c);
  uVar2 = *(uint *)(param_1 + 0x50);
  uVar3 = *(uint *)(param_1 + 0x54);
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 0x54) = uVar3;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar7 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar7) goto LAB_0c5e1670;
        *(uint *)(param_1 + 0x54) = uVar3;
      }
      iVar5 = *(int *)(param_1 + 0x60);
      uVar2 = *(uint *)(param_1 + 100);
      uVar3 = *(uint *)(param_1 + 0x68);
      *(uint *)(param_1 + 0x54) = uVar6;
      goto joined_r0x0c5e1678;
    }
    while ((uVar4 = uVar6, uVar3 + iVar5 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
      uVar3 = uVar4 + 1;
      *(uint *)(param_1 + 0x54) = uVar3;
    }
  }
LAB_0c5e1670:
  iVar5 = *(int *)(param_1 + 0x60);
  uVar2 = *(uint *)(param_1 + 100);
  uVar3 = *(uint *)(param_1 + 0x68);
joined_r0x0c5e1678:
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      *(uint *)(param_1 + 0x68) = uVar3;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar7 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar7) goto LAB_0c5e16c8;
        *(uint *)(param_1 + 0x68) = uVar3;
      }
      *(uint *)(param_1 + 0x68) = uVar6;
    }
    else {
      while ((uVar4 = uVar6, iVar5 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        *(uint *)(param_1 + 0x68) = uVar3;
      }
    }
  }
LAB_0c5e16c8:
  func_0x0c596e18(param_1 + 0x70,0,0x30);
  func_0x0c596e18(param_1 + 0xa0,0,0x30);
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar5 = FUN_0c54f0a8(param_1,0x2cd93e0c,200,200000,0);
  if (-1 < iVar5) {
    if (cRam200d77a8 != '\b') {
      uStack_24 = 4;
      uStack_20 = 8;
      uStack_1c = 0;
      iVar5 = FUN_0c287658(iVar5,0xa6c,&uStack_24);
      FUN_0ca4ef40(3,0,0x2cc3df18,0x2cc3ddcc);
      if (iVar5 != 0) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3df30,0x2cc3ddcc,*puVar1);
        return;
      }
      cRam200d77a8 = (char)uStack_20;
    }
    FUN_0c54f0a8(param_1,0x2cd93edc,200,200000,0);
  }
  return;
}


