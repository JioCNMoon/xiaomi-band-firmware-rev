//  @ 0xc21a38c  (thumb)

void FUN_0c21a38c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  uVar4 = *(byte *)(param_1 + 8) & 0x7f;
  if ((uVar4 != 7) && (1 < uVar4 - 4)) {
    return;
  }
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 0:
  case 2:
    iVar1 = func_0x0c1d7f7a(0x200a35e0);
    if (iVar1 == 0) {
      func_0x0c220cc0();
    }
    else {
      puVar2 = (undefined4 *)func_0x0c071170(iVar1 << 3);
      puVar6 = puVar2;
      puVar5 = puRam200a35e4;
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69ba8a,0x2c67cf37);
      }
      else {
        for (; puVar5 != (undefined4 *)0x0;
            puVar5 = *(undefined4 **)((int)puVar5 + iRam200a35e0 + 4)) {
          uVar3 = *puVar5;
          puVar6[1] = puVar5[1];
          *puVar6 = uVar3;
          puVar6 = puVar6 + 2;
        }
        func_0x0c224104(puVar2,iVar1);
        func_0x0c070790(puVar2);
      }
    }
    puVar6 = (undefined4 *)0x200cae64;
    if (iRam200cae64 != 1) {
      func_0x0c4349c0(auStack_44,0);
      uStack_40 = 0x100002;
      func_0x0c3cd6a8(auStack_44);
      return;
    }
    func_0x0c4349c0(auStack_44,0);
    uStack_40 = 0x160032;
    puStack_30 = &UNK_0c43b139;
    puStack_24 = &UNK_0c43b1dd;
    func_0x0c3ca7b4(auStack_44);
    func_0x0c4349c0(auStack_70,0,0x2c);
    uStack_6c = 0x100002;
    func_0x0c3cd6a8(auStack_70);
    break;
  case 1:
    func_0x0c4349c0(auStack_44,0);
    uStack_40 = 0x100007;
    uStack_38 = 0x200a35e0;
    func_0x0c3ca7b4(auStack_44);
    return;
  case 3:
    puVar6 = (undefined4 *)0x200cade4;
    func_0x0c1c2784(uRam200cade4);
    break;
  default:
    goto LAB_0c21a454;
  }
  *puVar6 = 0;
LAB_0c21a454:
  return;
}


