//  @ 0xc2c1ccc  (thumb)

void FUN_0c2c1ccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = puRam200cfe28;
  if (puRam200cfe28[1] == 0) {
    *puRam200cfe28 = 5;
    uVar2 = func_0x0c071170(0xdc);
    puVar1 = puRam200cfe28;
    puVar3[1] = uVar2;
    if (puVar1[1] == 0) {
      func_0x0c06b0e8(3,0x2c69cc2c,0x2c6d89ca,0x2c6d9910,param_4);
      func_0x0c1d8498(puRam200cfe28);
      puRam200cfe28 = (undefined4 *)0x0;
      return;
    }
    func_0x0c066740(puVar1[1],0xdc);
  }
  puVar3 = (undefined4 *)puRam200cfe28[1];
  uVar2 = func_0x0c0645e0(0x2c6da272);
  *puVar3 = uVar2;
  puVar3 = puRam200cfe28;
  *(undefined4 *)(puRam200cfe28[1] + 0xc) = 0;
  *(undefined4 *)(puVar3[1] + 0x24) = 0x2c6d89de;
  *(undefined **)(puVar3[1] + 0x18) = &UNK_0c3448ed;
  *(undefined4 *)(puVar3[1] + 0x20) = 0;
  *(undefined1 *)(puVar3[1] + 0x15) = 0;
  iVar4 = puVar3[1];
  uVar2 = func_0x0c0645e0(0x2c6d84f9);
  puVar3 = puRam200cfe28;
  *(undefined4 *)(iVar4 + 0x2c) = uVar2;
  *(undefined4 *)(puVar3[1] + 0x38) = 0;
  *(undefined4 *)(puVar3[1] + 0x50) = 0x2c6d8a04;
  *(undefined **)(puVar3[1] + 0x44) = &UNK_0c3448ed;
  *(undefined4 *)(puVar3[1] + 0x4c) = 1;
  *(undefined1 *)(puVar3[1] + 0x41) = 0;
  iVar4 = puVar3[1];
  uVar2 = func_0x0c0645e0(0x2c6da441);
  puVar3 = puRam200cfe28;
  *(undefined4 *)(iVar4 + 0x58) = uVar2;
  *(undefined4 *)(puVar3[1] + 100) = 0;
  *(undefined4 *)(puVar3[1] + 0x7c) = 0x2c6d8a2d;
  *(undefined **)(puVar3[1] + 0x70) = &UNK_0c3448ed;
  *(undefined4 *)(puVar3[1] + 0x78) = 2;
  *(undefined1 *)(puVar3[1] + 0x6d) = 0;
  *puVar3 = 3;
  *(undefined4 **)(param_1 + 0x10) = puVar3;
  return;
}


