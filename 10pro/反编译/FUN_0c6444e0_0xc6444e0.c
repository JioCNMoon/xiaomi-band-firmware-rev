// FUN_0c6444e0 @ 0xc6444e0  (thumb)

void FUN_0c6444e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 auStack_140 [296];
  
  FUN_0c130d20(6,0x2cc121a0,0x2cb9da58,0x2cd49d5c);
  FUN_0c652598();
  iVar4 = *param_1;
  iVar1 = FUN_0c130b48(0x20125c5e,iVar4 + 0x25e,0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c130b48(0x20125f4e,iVar4 + 0x25e,0x10);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc11cd4,0x2cb9da58,0x2cd49cc8);
      FUN_0c130d20(3,0x2cc121c0,0x2cb9da58,0x2cd49d5c);
      return;
    }
    iVar1 = 1;
  }
  uVar2 = FUN_0c641480();
  iVar4 = iVar1 * 0x2f0;
  FUN_0c222ba8(uVar2,auStack_140,*(undefined4 *)(iVar4 + 0x20125a2c),0);
  FUN_0c221d24(auStack_140);
  if (*(int *)(iVar4 + 0x20125c70) != 0) {
    if (*(int *)(iVar4 + 0x20125c70) == *(int *)(iVar4 + 0x20125c74)) {
      FUN_0c644424(iVar1);
      uVar3 = 0;
    }
    else if (*(byte *)(iVar4 + 0x20125c5d) >> 4 == 2) {
      uVar3 = 2;
      if ((*(byte *)(iVar4 + 0x20125c5d) & 0xf) == 0xf) {
        FUN_0c130d20(6,0x2cc116d0,0x2cb9da58,0x2cd49d5c);
        goto LAB_0c64457e;
      }
    }
    else {
      uVar3 = 2;
    }
    FUN_0c644318(iVar1,uVar3);
  }
LAB_0c64457e:
  iVar4 = *(int *)(iVar1 * 0x2f0 + 0x20125c50);
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cc11ab0,0x2cb9da58,0x2cd49d40);
  }
  else {
    FUN_0c21b874(iVar4,&UNK_0c70387d);
  }
  FUN_0c643bf0(iVar1);
  FUN_0c64ae4c();
  return;
}


