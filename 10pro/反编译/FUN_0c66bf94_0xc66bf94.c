// FUN_0c66bf94 @ 0xc66bf94  (thumb)

void FUN_0c66bf94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  param_1 = param_1 + *(ushort *)(param_1 + 4) + 8;
  bVar1 = *(byte *)(param_1 + 1) & 0x3f;
  switch(bVar1) {
  case 0:
    FUN_0c66e074(param_1 + 3,1);
    return;
  default:
    return;
  case 6:
    FUN_0c66d890(param_1 + 3);
    return;
  case 7:
    break;
  case 8:
    FUN_0c66d804(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 3),param_3,bVar1,param_4);
    return;
  }
  if (*(char *)(param_1 + 3) == -0x1e) {
    FUN_0c66b1d4(3,0);
    return;
  }
  FUN_0c66d7e0(0x500d);
  FUN_0c66d804(0,*(undefined1 *)(param_1 + 3));
  return;
}


