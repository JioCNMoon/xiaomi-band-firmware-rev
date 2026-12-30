// FUN_0c498a8e @ 0xc498a8e  (thumb)

void FUN_0c498a8e(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_0c06ea60();
  uVar2 = uVar1;
  if (0x51 < uVar1) {
    func_0x0c434630(0x12,0x2c7aba9a,uVar1,0x52);
    uVar2 = FUN_0c064b8a(0x2c7abba6,0x12f,0x2c7abab8);
  }
  if (uVar2 - 0x50 < 2) {
    (*(code *)0x27e08b)(uVar2,0);
    return;
  }
  iVar3 = FUN_0c4ab5fc();
  uVar2 = FUN_0c4ab670(uVar1);
  *(int *)(*(int *)(iVar3 * 4 + 0x2c7abc34) + 0xc) = 1 << (uVar2 & 0xff);
  return;
}


