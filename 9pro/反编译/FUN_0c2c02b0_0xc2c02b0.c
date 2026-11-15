//  @ 0xc2c02b0  (thumb)

void FUN_0c2c02b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int aiStack_60 [7];
  undefined4 auStack_44 [5];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar5 = puRam200cfe24;
  if (puRam200cfe24[1] == 0) {
    *puRam200cfe24 = 5;
    uVar1 = func_0x0c071170(0xdc);
    puVar4 = puRam200cfe24;
    puVar5[1] = uVar1;
    if (puVar4[1] == 0) {
      func_0x0c06b0e8(3,0x2c69cc2c,0x2c6d8405,0x2c6d972b);
      func_0x0c1d8498(puRam200cfe24);
      puRam200cfe24 = (undefined4 *)0x0;
      return;
    }
    func_0x0c066740(puVar4[1],0xdc);
  }
  iVar2 = func_0x0c2c536c();
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0c4349c0(aiStack_60,0,0x1c);
  auStack_44[0] = func_0x0c0645e0(0x2c6d841c);
  auStack_44[1] = func_0x0c0645e0(0x2c6d842c);
  auStack_44[2] = func_0x0c0645e0(0x2c6d843b);
  auStack_44[3] = func_0x0c0645e0(0x2c6d8445);
  auStack_44[4] = func_0x0c0645e0(0x2c6d844f);
  puVar5 = puRam200cfe24;
  *(undefined4 *)(puRam200cfe24[1] + 0xc) = auStack_44[iVar2];
  puVar4 = (undefined4 *)puVar5[1];
  uVar1 = func_0x0c0645e0(0x2c6d845c);
  puVar5 = puRam200cfe24;
  *puVar4 = uVar1;
  *(undefined4 *)(puVar5[1] + 0x24) = 0;
  *(undefined **)(puVar5[1] + 0x18) = &UNK_0c3448ed;
  *(undefined4 *)(puVar5[1] + 0x20) = 8;
  *(undefined1 *)(puVar5[1] + 0x15) = 0;
  iVar2 = puVar5[1];
  uVar1 = func_0x0c0645e0(0x2c6d8467);
  *(undefined4 *)(iVar2 + 0x2c) = uVar1;
  if (cRam200c931e == '\x01') {
    iVar2 = puRam200cfe24[1];
    uVar1 = func_0x0c0645e0(0x2c6d8479);
    puVar5 = puRam200cfe24;
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
    *(undefined1 *)(puVar5[1] + 0x54) = 1;
  }
  else {
    iVar2 = puRam200cfe24[1];
    uVar1 = func_0x0c0645e0(0x2c6d841c);
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
  }
  puVar5 = puRam200cfe24;
  *(undefined4 *)(puRam200cfe24[1] + 0x50) = 0;
  *(undefined **)(puVar5[1] + 0x44) = &UNK_0c3448ed;
  *(undefined4 *)(puVar5[1] + 0x4c) = 9;
  *(undefined1 *)(puVar5[1] + 0x41) = 0;
  if ((cRam200c9319 == '\x01') && (bRam200c931a - 1 < 3)) {
    auStack_44[0] = func_0x0c0645e0(0x2c6d841c);
    piVar3 = aiStack_60;
    puVar4 = auStack_44;
    iVar2 = 100;
    puVar5 = puVar4;
    piVar6 = piVar3;
    do {
      piVar6 = piVar6 + 1;
      *piVar6 = iVar2;
      uVar1 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63e6);
      iVar2 = iVar2 + 10;
      puVar5 = puVar5 + 1;
      *puVar5 = uVar1;
    } while (iVar2 != 0xa0);
    iVar2 = func_0x0c2c538c();
    iVar7 = puRam200cfe24[1];
    uVar1 = func_0x0c0645e0(0x2c6d8488);
    puVar5 = puRam200cfe24;
    *(undefined4 *)(iVar7 + 0x58) = uVar1;
    iVar7 = 0x28;
    *(undefined4 *)(puVar5[1] + 100) = auStack_44[iVar2];
    *(int *)(puVar5[1] + 0x68) = aiStack_60[iVar2];
    *(undefined1 *)(puVar5[1] + 0x6c) = 1;
    *(undefined4 *)(puVar5[1] + 0x7c) = 0;
    *(undefined **)(puVar5[1] + 0x70) = &UNK_0c3448ed;
    *(undefined4 *)(puVar5[1] + 0x78) = 10;
    *(undefined1 *)(puVar5[1] + 0x6d) = 0;
    auStack_44[0] = func_0x0c0645e0(0x2c6d841c);
    do {
      piVar3 = piVar3 + 1;
      *piVar3 = iVar7;
      uVar1 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63e6,iVar7);
      iVar7 = iVar7 + 5;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar1;
    } while (iVar7 != 0x37);
    iVar2 = func_0x0c2c53b0();
    iVar7 = puRam200cfe24[1];
    uVar1 = func_0x0c0645e0(0x2c6d8498);
    puVar5 = puRam200cfe24;
    *(undefined4 *)(iVar7 + 0x84) = uVar1;
    uVar1 = auStack_44[iVar2];
    *(int *)(puVar5[1] + 0x94) = aiStack_60[iVar2];
    *(undefined1 *)(puVar5[1] + 0x98) = 1;
    *(undefined4 *)(puVar5[1] + 0x90) = uVar1;
    *(undefined4 *)(puVar5[1] + 0xa8) = 0;
    *(undefined **)(puVar5[1] + 0x9c) = &UNK_0c3448ed;
    *(undefined4 *)(puVar5[1] + 0xa4) = 0xb;
    *(undefined1 *)(puVar5[1] + 0x99) = 0;
    uVar1 = 4;
  }
  else {
    uVar1 = 2;
  }
  puVar5 = puRam200cfe24;
  *puRam200cfe24 = uVar1;
  *(undefined4 **)(param_1 + 0x10) = puVar5;
  return;
}


