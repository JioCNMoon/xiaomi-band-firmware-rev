// FUN_0c64ab40 @ 0xc64ab40  (thumb)

void FUN_0c64ab40(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  bVar1 = func_0x0c596100(uVar3,0,0x5f);
  if (bVar1 + 10 < 0x100) {
    uVar2 = bVar1 + 10 & 0xff;
  }
  else {
    func_0x0c596ec8(param_1);
    uVar2 = 0xff;
    uRam20106b8c = 0;
  }
  (*(code *)0x2c5ca5)(uVar3,uVar2,0);
  return;
}


