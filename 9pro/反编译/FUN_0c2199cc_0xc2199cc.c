//  @ 0xc2199cc  (thumb)

void FUN_0c2199cc(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (undefined2 *)func_0x0c1d78e8(0xdc);
  if (puVar1 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c69a693,0x2c6ea7f5,0x2c69bfc3);
  }
  else {
    func_0x0c066740(puVar1,0xdc);
    uVar2 = func_0x0c0645e0(uRam200cad98);
    *(undefined4 *)(puVar1 + 4) = 8;
    *(undefined1 *)(puVar1 + 6) = 10;
    *puVar1 = 0x301;
    iVar3 = 0x2c69c220;
    *(undefined4 *)(puVar1 + 2) = uVar2;
    puVar4 = puVar1;
    uVar5 = 0;
    do {
      uVar2 = func_0x0c0645e0(*(undefined4 *)(iVar3 + 8));
      *(undefined4 *)(puVar4 + 0xc) = uVar2;
      *(undefined1 *)((int)puVar4 + 0x15) = 3;
      uVar2 = func_0x0c27b4b8(uVar5 & 0xff,8);
      uVar6 = uVar5 + 1;
      *(undefined4 *)(puVar4 + 0xe) = uVar2;
      *(char *)(puVar4 + 0x10) = (char)uVar5;
      iVar3 = iVar3 + 0xc;
      puVar4 = puVar4 + 10;
      *(undefined1 *)puVar4 = 1;
      uVar5 = uVar6;
    } while (uVar6 != 10);
    if (puRam200cacb4 != (undefined2 *)0x0) {
      func_0x0c1d8498();
    }
    uRam200cacb0 = 0xb;
    puRam200cacb4 = puVar1;
  }
  uVar2 = func_0x0c0645e0(uRam200cad90);
  FUN_0c21717c(param_1,0x200cacb0,uVar2);
  return;
}


