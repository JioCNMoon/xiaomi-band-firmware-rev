// FUN_0c72f04e @ 0xc72f04e  (thumb)

void FUN_0c72f04e(undefined4 param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int iVar3;
  undefined4 unaff_r11;
  
  iVar3 = unaff_r9 + unaff_r4;
  *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(iVar3 + 0x35f);
  FUN_0c72d710(param_1,unaff_r7 + 0x10);
  FUN_0c72d710(0);
  FUN_0c8f7474(0x1601);
  if (unaff_r5 != 0) {
    FUN_0ca4ef40(6,0,0x2cc83a24,0x2cc83358);
    *(undefined1 *)(unaff_r4 + 0x693) = 1;
    *(undefined1 *)(iVar3 + 0x35f) = 1;
    *(undefined4 *)(unaff_r4 + 0x670) = unaff_r11;
    func_0x0c596e18(unaff_r7 + 0x18,0,0xcc);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x103;
    *(undefined4 *)(unaff_r7 + 0x1e) = *(undefined4 *)(iVar3 + 0x338);
    uVar2 = *(undefined2 *)(iVar3 + 0x33c);
    *(undefined4 *)(unaff_r7 + 0x18) = 0x1f001d;
    *(undefined2 *)(unaff_r7 + 0x22) = uVar2;
    FUN_0c8ee76c(unaff_r7 + 0x18,0);
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(iVar3 + 0x35f);
    FUN_0c72d710(1,unaff_r7 + 0x14);
  }
  bVar1 = *(byte *)(unaff_r6 + 3);
  if ((bVar1 & 0xfd) == 4) {
    func_0x0c596e18(unaff_r7 + 0x18,0,200);
    *(undefined1 *)(unaff_r7 + 0x18) = 5;
    *(undefined1 *)(unaff_r7 + 0x20) = 0x1e;
    *(bool *)(unaff_r7 + 0x9d) = bVar1 == 6;
    iVar3 = FUN_0c903338(unaff_r7 + 0x18);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc83afc,0x2cc83358);
    }
  }
  return;
}


