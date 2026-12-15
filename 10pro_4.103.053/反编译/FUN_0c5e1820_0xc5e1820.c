// FUN_0c5e1820 @ 0xc5e1820  (thumb)

void FUN_0c5e1820(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  FUN_0c54f124(param_1,0x2cd93e0c,200,0);
  FUN_0c54f124(param_1,0x2cd93edc,200,0);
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
  iVar4 = *(int *)(param_1 + 0x4c);
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar2 = *(uint *)(param_1 + 0x54);
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x54) = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5e189c;
        *(uint *)(param_1 + 0x54) = uVar2;
      }
      iVar4 = *(int *)(param_1 + 0x60);
      uVar2 = *(uint *)(param_1 + 100);
      uVar1 = *(uint *)(param_1 + 0x68);
      *(uint *)(param_1 + 0x54) = uVar5;
      goto joined_r0x0c5e18a4;
    }
    while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
      uVar2 = uVar3 + 1;
      *(uint *)(param_1 + 0x54) = uVar2;
    }
  }
LAB_0c5e189c:
  iVar4 = *(int *)(param_1 + 0x60);
  uVar2 = *(uint *)(param_1 + 100);
  uVar1 = *(uint *)(param_1 + 0x68);
joined_r0x0c5e18a4:
  if (uVar2 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      *(uint *)(param_1 + 0x68) = uVar1;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar2 < uVar1) {
        bVar6 = uVar1 == uVar2 + 1;
        uVar1 = uVar1 + 1;
        if (bVar6) goto LAB_0c5e18f4;
        *(uint *)(param_1 + 0x68) = uVar1;
      }
      *(uint *)(param_1 + 0x68) = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar1 <= uVar2 || (uVar3 = uVar1, uVar2 - uVar1 != -1))) {
        uVar1 = uVar3 + 1;
        *(uint *)(param_1 + 0x68) = uVar1;
      }
    }
  }
LAB_0c5e18f4:
  func_0x0c596e18(param_1 + 0x70,0,0x30);
  func_0x0c596e18(param_1 + 0xa0,0,0x30);
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}


