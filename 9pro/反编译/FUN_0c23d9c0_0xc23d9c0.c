//  @ 0xc23d9c0  (thumb)

void FUN_0c23d9c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  
  iVar2 = 0;
  iVar3 = 0;
  func_0x0c4349c0(auStack_168,0,0x150);
  iVar1 = iRam200cb8ec;
  do {
    if (iVar1 <= iVar2) {
LAB_0c23da0a:
      func_0x0c4349c0(0x200cbc70,0,0x38);
      uRam200cbc74 = (uint)*(byte *)(param_1 + 0x14);
      uRam200cbc70 = (uint)*(byte *)(param_1 + 0x15);
      uRam200cbc78 = *(undefined1 *)(param_1 + 0x1f);
      uRam200cbc84 = *(uint *)((uint)*(byte *)(param_1 + 0x1c) * 4 + 0x2c6a8a88);
      if ((*(char *)(param_1 + 0x1d) != '\0') && (4 < *(byte *)(param_1 + 0x1c))) {
        func_0x0c06b0e8(6,0x2c6a7b5c,0x2c6a5183,0x2c6a83f9,*(undefined1 *)(param_1 + 0x1e));
        uRam200cbc84 = (uint)*(byte *)(param_1 + 0x1e);
      }
      if (*(char *)(param_1 + 0x24) != '\0') {
        uRam200cbc98 = *(undefined1 *)(param_1 + 0x25);
      }
      auStack_168[0] = 0x130211;
      uStack_160 = 4;
      iVar1 = __fromTo(iVar3,0x200cbc70);
      if (iVar1 == 0) {
        uStack_160 = 8;
        uStack_158 = CONCAT31(uStack_158._1_3_,3);
        func_0x0c06b0e8(3,0x2c6a7b7b,0x2c6a544b,0x2c6a83f9);
      }
      else {
        func_0x0c06b0e8(6,0x2c6a7b9d,0x2c6a544b,0x2c6a83f9,*(undefined4 *)(iVar1 + 0x38),
                        uRam200cbc7c);
        uRam200cbc7c = *(undefined4 *)(iVar1 + 0x38);
        uStack_158 = uRam200cbc7c;
      }
      func_0x0c44f53e(auStack_168);
      func_0x0c238068(0);
      return;
    }
    iVar3 = func_0x0c237528(iVar2);
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(iVar3 + 0x38))) {
      func_0x0c06b0e8(6,0x2c6a7b36,0x2c6a544b,0x2c6a83f9,*(int *)(param_1 + 0x10),
                      *(undefined4 *)(iVar3 + 0xc));
      goto LAB_0c23da0a;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


