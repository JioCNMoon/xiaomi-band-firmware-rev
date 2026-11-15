//  @ 0xc21d8ac  (thumb)

void FUN_0c21d8ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x48);
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = func_0x0c474846(*puVar3,0x2c69c2e4), iVar1 != 0)) {
    if (*(short *)((int)puVar3 + 0x2e) != 0) {
      func_0x0c1def2c(puVar3,0x4000 / (int)*(short *)((int)puVar3 + 0x2e) & 0xffff);
      func_0x0c434d58(puVar3);
    }
    func_0x0c3c840e(puVar3,0x40);
    func_0x0c1c2f3a(puVar3,0xffffe61b,0);
    func_0x0c1c2f4a(puVar3,0xff,0);
    uVar2 = func_0x0c1c13a8();
    func_0x0c44f140(puVar3,uVar2);
    func_0x0c44f130(puVar3,0xff);
    if (*(int *)(param_1 + 0x4c) != 0) {
      func_0x0c1bc8b8(*(int *)(param_1 + 0x4c),puVar3,0x14,0x14,0);
      func_0x0c1f02fe(param_1);
    }
  }
  return;
}


