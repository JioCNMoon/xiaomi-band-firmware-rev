// FUN_0c66bff4 @ 0xc66bff4  (thumb)

void FUN_0c66bff4(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = puRam2012875c;
  param_1 = param_1 + *(ushort *)(param_1 + 4) + 8;
  switch(*(byte *)(param_1 + 1) & 0x3f) {
  case 0:
    FUN_0c66d7c0(0x4001,*(undefined1 *)(param_1 + 3));
    return;
  case 1:
    FUN_0c66d7e0(0x500a,*(undefined1 *)(param_1 + 3));
    break;
  case 3:
    FUN_0c66d7c0(0x4000,*(undefined1 *)(param_1 + 3));
    return;
  case 4:
    FUN_0c66d7c0(0x4003,*(undefined1 *)(param_1 + 3));
    return;
  case 6:
    iVar2 = FUN_0c663714(6,param_1 + 3,1);
    if (iVar2 != 0) {
      FUN_0c66de84(*(undefined1 *)(param_1 + 3),*puVar1,0);
      return;
    }
    break;
  case 0xb:
    FUN_0c66d7e0(0x500c,*(undefined1 *)(param_1 + 3));
    return;
  }
  return;
}


