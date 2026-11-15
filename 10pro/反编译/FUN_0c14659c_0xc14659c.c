// FUN_0c14659c @ 0xc14659c  (FUN_0c3a2658)

void FUN_0c14659c(void)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  uint uStack_18;
  undefined4 uStack_14;
  
  func_0x0c0ee1f4(&uStack_18);
  uRam200f6310 = uStack_18;
  uRam200f6314 = uStack_14;
  uVar5 = func_0x0c14a268(uStack_18,uStack_14,1);
  uVar3 = (uint)(uVar5 >> 0x20);
  if (uVar5 != 0) {
    bVar4 = uRam200c89e8 <= (uint)uVar5;
    uVar1 = (ulonglong)uRam200c89e8;
    if (uVar3 == 0 && bVar4 <= uVar3) {
      uVar1 = uVar5;
    }
    lVar2 = uVar1 + CONCAT44(uStack_14,uStack_18);
    func_0x0c0ee324((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar3 - !bVar4);
    uRam200f6308 = (int)uVar1;
    return;
  }
  uRam200f6308 = 0;
  return;
}


