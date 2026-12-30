// FUN_0c316170 @ 0xc316170  (thumb)

int FUN_0c316170(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 != 0x8000) {
    iVar5 = *(int *)*puRam200d4e84;
    if (param_2 == 0x4004) {
      iVar2 = FUN_0c30e850(1);
    }
    else {
      if ((param_2 & 0x4000) == 0) {
        uVar3 = 0x42;
      }
      else {
        uVar3 = 1;
      }
      iVar2 = FUN_0c315f9c(param_1,*(undefined1 *)(param_1 + 6),uVar3);
    }
    bVar1 = *(byte *)(iVar5 + 0x148) & *(byte *)(iVar2 + 0x4e);
    uVar4 = (uint)bVar1;
    if (((int)(uVar4 << 0x1f) < 0) && ((int)(param_2 << 0x11) < 0)) {
      uVar4 = 0xc2;
    }
    else if ((bVar1 & 2) != 0) {
      uVar4 = 1;
    }
    param_1 = FUN_0c310aa0(iVar5,iVar2,uVar4);
    if (param_1 == 0) {
      param_1 = FUN_0c31013c(iVar5);
      *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) | 3;
      if (uVar4 == 1) {
        FUN_0c313080();
      }
      else {
        *(undefined1 *)(param_1 + 0x29) = 6;
        FUN_0c314450(iVar5);
      }
    }
  }
  FUN_0c30ec40(param_1 + 0x20);
  *(char *)(param_1 + 0x28) = *(char *)(param_1 + 0x28) + '\x01';
  if (*(char *)(param_1 + 0x29) == -0x7d) {
    FUN_0c310096(param_1,3);
  }
  return param_1;
}


