// FUN_0c3c71ec @ 0xc3c71ec  (thumb)

void FUN_0c3c71ec(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = (uint)*(byte *)(iVar2 + 8);
  if ((uVar1 != 0) && (uVar1 != 1)) {
    if (uVar1 == 0x37) {
      uVar1 = 2;
    }
    else if (uVar1 == 0x35) {
      uVar1 = 3;
    }
    else {
      if (uVar1 != 0x36) {
        return;
      }
      uVar1 = 4;
    }
  }
  (**(code **)(uVar1 * 8 + 0x2c7517d0))(iVar2);
  if (*(char *)(iVar2 + 8) == 'k') {
    if (*(int *)(iVar2 + 0xc) != 0) {
      FUN_0c070790();
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c070790();
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
  }
  return;
}


