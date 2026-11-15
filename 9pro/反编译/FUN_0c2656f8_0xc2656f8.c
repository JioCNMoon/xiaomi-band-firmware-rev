//  @ 0xc2656f8  (thumb)

void FUN_0c2656f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c6b5bb8,0x2c6bf31a,0x2c6b6de9);
  if (iRam200cd8b4 == 0) {
    iRam200cd8b4 = func_0x0c3cce60(6,0x2c6b3299);
  }
  if (iRam200cd8b4 != 0) {
    func_0x0c3ce8bc(iRam200cd8b4,60000);
  }
  iVar2 = iRam200cd84c;
  uRam200cd81c = 0;
  if ((iRam200cd84c == 0) && (iRam200cd7f4 == 1)) {
    if (iRam200cd7f0 != 0) {
      func_0x0c1c2784();
      iRam200cd7f0 = iVar2;
    }
    uRam200cd81d = 1;
    func_0x0c261320(uRam200cd864,uRam200cd8a0);
  }
  if (9 < bRam200cd7d4 - 1) {
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    uVar4 = *puVar3;
    func_0x0c26081c(puVar3[7]);
    uVar4 = FUN_0c265498(uVar4);
    puVar3[7] = uVar4;
    uVar4 = (**(code **)(iRam200a1d40 + 0xc))(param_1);
    uVar1 = FUN_0c265498(uRam200cd8a4);
    func_0x0c263e88(uRam200cd8a4,uVar1,9,0);
    if (iRam200cd858 != 0) {
      if (iRam200cd8b0 != 0) {
        func_0x0c1c2784();
        iRam200cd8b0 = 0;
      }
      iVar2 = func_0x0c260a58(uVar1,0x26);
      if (iVar2 == 0) {
        uVar4 = 0x32;
      }
      else {
        func_0x0c2628e0(uVar4,puVar3);
        uVar4 = 0x18;
      }
      func_0x0c1bc8b8(uRam200cd850,uRam200cd7ec,0xe,0,uVar4);
      func_0x0c26081c(uVar1);
    }
  }
  return;
}


