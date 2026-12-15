// FUN_0c8548c0 @ 0xc8548c0  (thumb)

void FUN_0c8548c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [4];
  uint uStack_14;
  
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0xbd) = 1;
  func_0x0c5974f0(uVar3);
  iVar1 = func_0x0c596ae8(uVar3);
  if (iVar1 < 0) {
    func_0x0c596e38(uVar3,0);
  }
  func_0x0c5974f0(uVar3);
  func_0x0c596ef8(uVar3,auStack_18);
  if (uStack_14 != 0) {
    if ((int)uStack_14 < 0) {
      iVar1 = func_0x0c596ae8(uVar3);
    }
    else {
      iVar1 = func_0x0c596060();
    }
    if ((int)((uStack_14 ^ (int)uStack_14 >> 0x1f) - ((int)uStack_14 >> 0x1f)) <= iVar1) {
      func_0x0c596530(uVar3,0);
    }
  }
  *(undefined1 *)(param_1 + 0xbd) = 0;
  if (*(char *)(param_1 + 0xb2) != '\0') {
    iVar1 = func_0x0c596060(uVar3);
    iVar2 = func_0x0c596ae8(uVar3);
    if (iVar1 + iVar2 < 1) {
      func_0x0c5964b8(uVar3,0x10);
    }
    else {
      func_0x0c596cf0();
    }
  }
  (*(code *)0x2c6af1)(uVar3,0x31,0);
  return;
}


