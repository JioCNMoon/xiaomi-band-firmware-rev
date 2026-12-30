// FUN_0c6f2ad4 @ 0xc6f2ad4  (thumb)

undefined4 FUN_0c6f2ad4(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  
  bVar3 = FUN_0c6f2a34();
  uVar2 = uRam2cd8b686;
  uVar1 = uRam2cd8b682;
  uVar4 = (uint)bVar3;
  if (uVar4 < 3) {
    if (-1 < (int)uVar4) {
      *param_1 = uRam2cd8b680;
      *(undefined1 *)(param_1 + 1) = uVar1;
      return 0;
    }
  }
  else if (uVar4 - 3 < 3) {
    *param_1 = uRam2cd8b684;
    *(undefined1 *)(param_1 + 1) = uVar2;
    return 0;
  }
  return 0x13;
}


