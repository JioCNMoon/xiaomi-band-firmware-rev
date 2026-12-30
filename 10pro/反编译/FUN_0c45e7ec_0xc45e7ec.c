// FUN_0c45e7ec @ 0xc45e7ec  (thumb)

void FUN_0c45e7ec(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar3;
  int unaff_r10;
  int unaff_r11;
  
  func_0x0c4c8a98(param_1,10);
  func_0x0c4c7ef0();
  func_0x0c4c8618();
  func_0x0c4c9428(0,0x43b40000);
  func_0x0c4c8028();
  func_0x0c4c91b0();
  func_0x0c4c7ef8();
  if (unaff_r10 == 0) {
    if (*(int *)(unaff_r7 + 4) == 0) {
      func_0x0c4c7ef0();
      if (*(int *)(unaff_r5 + 0x9c) != 0) {
        iVar1 = FUN_0c45b168();
        if (iVar1 == 0) {
          func_0x0c4c88c8();
        }
        else {
          func_0x0c4c88c8();
        }
        *(undefined4 *)(unaff_r5 + 0x9c) = 0;
      }
    }
    else {
      uVar3 = (uint)bRam200d0ff8;
      if (*(int *)(unaff_r5 + 0x9c) != 0) {
        iVar1 = FUN_0c45b168();
        if (iVar1 == 0) {
          func_0x0c4c88c8();
        }
        else {
          func_0x0c4c88c8();
        }
        *(undefined4 *)(unaff_r5 + 0x9c) = 0;
      }
      func_0x0c4c8930(unaff_r5 + 0x44);
      *(undefined4 *)(unaff_r5 + 0x44) = unaff_r4;
      iVar1 = FUN_0c45b168();
      *(undefined4 *)(unaff_r5 + 0x6c) = 0x80000000;
      puVar2 = &UNK_0c51dc59;
      if (iVar1 != 0) {
        puVar2 = &UNK_0c51e11d;
      }
      *(undefined **)(unaff_r5 + 0x48) = puVar2;
      *(undefined4 *)(unaff_r5 + 0x70) = 100;
      *(int *)(unaff_r5 + 0x74) = *(int *)(unaff_r5 + 0x40) * 1000;
      *(uint *)(unaff_r5 + 0x68) = uVar3;
      func_0x0c4c7ce0(unaff_r5 + 0x44);
      *(undefined4 *)(unaff_r5 + 0x9c) = 1;
    }
  }
  else if (*(int *)(unaff_r5 + 0x9c) == 0) {
    func_0x0c4c7ef0();
  }
  else {
    iVar1 = FUN_0c45b168();
    if (iVar1 == 0) {
      func_0x0c4c88c8();
    }
    else {
      func_0x0c4c88c8();
    }
    *(undefined4 *)(unaff_r5 + 0x9c) = 0;
    func_0x0c4c7ef0();
  }
  if (unaff_r11 == 0) {
    func_0x0c4c91b0();
  }
  else {
    func_0x0c4c8960();
  }
  FUN_0c9882bc();
  return;
}


