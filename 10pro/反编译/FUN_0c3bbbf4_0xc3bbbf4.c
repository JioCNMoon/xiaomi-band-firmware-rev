// FUN_0c3bbbf4 @ 0xc3bbbf4  (thumb)

void FUN_0c3bbbf4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x18) == -1) {
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  bVar3 = *(byte *)(param_1 + 0x25);
  uVar4 = (uint)bVar3;
  if (uVar4 != 0) {
    return;
  }
  iVar2 = FUN_0c3b3a68();
  if (iVar2 < 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 8) == '\0') {
    return;
  }
  FUN_0c130d20(7,0x2cb7a7fc,0x2cb7a74c,*(char *)(param_2 + 8),*(undefined1 *)(param_2 + 9));
  uStack_40 = uVar4;
  uStack_3c = uVar4;
  uStack_38 = uVar4;
  uStack_34 = uVar4;
  FUN_0c141fe0(1,&uStack_40);
  if (*(byte *)(param_1 + 8) == 0) {
    if (*(byte *)(param_2 + 8) < *(byte *)(param_1 + 0x10)) goto LAB_0c3bbc74;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0x10);
    if ((uStack_40 <= *(uint *)(param_1 + 0xc)) || (uStack_40 - *(uint *)(param_1 + 0xc) < 0x259)) {
      uVar5 = (uint)*(byte *)(param_2 + 8);
      if (uVar5 < uVar4) {
        if ((2 < *(byte *)(param_1 + 8)) && (iVar2 = FUN_0c3b3a54(), 0 < iVar2)) {
          func_0x0c4c8980(&uStack_40,0,0x20);
          uStack_3c = FUN_0c131664(0);
          uStack_40 = CONCAT22(uStack_40._2_2_,0x304);
          uStack_34 = 0;
          uStack_2c = 0;
          uStack_38 = uVar5;
          uStack_30 = uVar4;
          FUN_0c2297a0(iVar2,&uStack_40,uRam2cd11338);
        }
        goto LAB_0c3bbc74;
      }
      goto LAB_0c3bbc92;
    }
    *(byte *)(param_1 + 8) = bVar3;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    if (*(byte *)(param_2 + 8) < uVar4) {
LAB_0c3bbc74:
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      return;
    }
  }
  FUN_0c3bbb68(param_1,param_2);
  uVar5 = (uint)*(byte *)(param_2 + 8);
LAB_0c3bbc92:
  if (uVar5 == 0) {
    bVar3 = *(byte *)(param_1 + 8);
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x10);
    iVar2 = FUN_0c3b3a54();
    if (0 < iVar2) {
      func_0x0c4c8980(&uStack_40,0,0x20);
      uStack_3c = FUN_0c131664(0);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x104);
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_38 = uVar5;
      uStack_30 = (uint)bVar3;
      FUN_0c2297a0(iVar2,&uStack_40,uRam2cd11338);
    }
    bVar3 = *(char *)(param_1 + 8) + 1;
    *(byte *)(param_1 + 8) = bVar3;
  }
  if (bVar3 < 3) {
    return;
  }
  bVar3 = *(byte *)(param_2 + 8);
  bVar1 = *(byte *)(param_1 + 0x10);
  iVar2 = FUN_0c3b3a54();
  if (0 < iVar2) {
    func_0x0c4c8980(&uStack_40,0,0x20);
    uStack_3c = FUN_0c131664(0);
    uStack_40 = CONCAT22(uStack_40._2_2_,0x304);
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_38 = (uint)bVar3;
    uStack_30 = (uint)bVar1;
    FUN_0c2297a0(iVar2,&uStack_40,uRam2cd11338);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_0c3bbab0(param_1,*(undefined1 *)(param_2 + 8));
  return;
}


