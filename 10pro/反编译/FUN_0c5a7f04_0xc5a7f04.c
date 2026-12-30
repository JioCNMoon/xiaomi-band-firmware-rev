// FUN_0c5a7f04 @ 0xc5a7f04  (thumb)

void FUN_0c5a7f04(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 auStack_60 [5];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [8];
  
  puVar4 = puRam2011f9ac;
  puVar7 = auStack_60;
  if (puRam2011f9ac[1] == 0) {
    *puRam2011f9ac = 5;
    uVar3 = func_0x0c4c7a40(0xdc);
    puVar6 = puRam2011f9ac;
    puVar4[1] = uVar3;
    if (puVar6[1] == 0) {
      FUN_0c130d20(3,0x2cb9997c,0x2cbe69fc,0x2cd3e100);
      func_0x0c4c7aa8(puRam2011f9ac);
      puRam2011f9ac = (undefined4 *)0x0;
      return;
    }
    func_0x0c4c9520(puVar6[1],0,0xdc);
  }
  pcVar1 = (char *)FUN_0c59e700();
  iVar2 = FUN_0c59e714();
  uStack_4c = 0;
  uStack_48 = 0;
  aiStack_44[0] = 0;
  aiStack_44[1] = 0;
  aiStack_44[2] = 0;
  aiStack_44[3] = 0;
  aiStack_44[4] = 0;
  aiStack_44[5] = 0;
  aiStack_44[6] = 0;
  auStack_60[0] = FUN_0c125c38(0x2cbe6a14);
  auStack_60[1] = FUN_0c125c38(0x2cbe6a24);
  auStack_60[2] = FUN_0c125c38(0x2cbe6a34);
  auStack_60[3] = FUN_0c125c38(0x2cbe6a40);
  auStack_60[4] = FUN_0c125c38(0x2cbe6a4c);
  puVar4 = puRam2011f9ac;
  *(undefined4 *)(puRam2011f9ac[1] + 0xc) = auStack_60[iVar2];
  puVar6 = (undefined4 *)puVar4[1];
  uVar3 = FUN_0c125c38(0x2cbe6a5c);
  puVar4 = puRam2011f9ac;
  *puVar6 = uVar3;
  *(undefined4 *)(puVar4[1] + 0x24) = 0;
  *(undefined **)(puVar4[1] + 0x18) = &UNK_0c661455;
  *(undefined4 *)(puVar4[1] + 0x20) = 8;
  *(undefined1 *)(puVar4[1] + 0x15) = 0;
  iVar2 = puVar4[1];
  uVar3 = FUN_0c125c38(0x2cbe6a68);
  *(undefined4 *)(iVar2 + 0x2c) = uVar3;
  if (pcVar1[5] == '\x01') {
    iVar2 = puRam2011f9ac[1];
    uVar3 = FUN_0c125c38(0x2cbe6a7c);
    puVar4 = puRam2011f9ac;
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    *(undefined1 *)(puVar4[1] + 0x54) = 1;
  }
  else {
    iVar2 = puRam2011f9ac[1];
    uVar3 = FUN_0c125c38(0x2cbe6a14);
    puVar4 = puRam2011f9ac;
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
  }
  *(undefined4 *)(puVar4[1] + 0x50) = 0;
  *(undefined **)(puVar4[1] + 0x44) = &UNK_0c661455;
  *(undefined4 *)(puVar4[1] + 0x4c) = 9;
  *(undefined1 *)(puVar4[1] + 0x41) = 0;
  if ((*pcVar1 == '\x01') && ((byte)pcVar1[1] - 1 < 3)) {
    auStack_60[0] = FUN_0c125c38(0x2cbe6a14);
    iVar2 = 100;
    piVar5 = aiStack_44;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = iVar2;
      uVar3 = FUN_0c59e990(iVar2);
      iVar2 = iVar2 + 10;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar3;
    } while (iVar2 != 0xa0);
    iVar2 = FUN_0c59e740();
    iVar8 = puRam2011f9ac[1];
    uVar3 = FUN_0c125c38(0x2cbe6a8c);
    *(undefined4 *)(iVar8 + 0x58) = uVar3;
    puVar7 = puRam2011f9ac;
    iVar8 = aiStack_44[iVar2];
    *(undefined4 *)(puRam2011f9ac[1] + 100) = auStack_60[iVar2];
    *(int *)(puVar7[1] + 0x68) = iVar8;
    *(undefined1 *)(puVar7[1] + 0x6c) = 1;
    *(undefined4 *)(puVar7[1] + 0x7c) = 0;
    *(undefined **)(puVar7[1] + 0x70) = &UNK_0c661455;
    *(undefined4 *)(puVar7[1] + 0x78) = 10;
    *(undefined1 *)(puVar7[1] + 0x6d) = 0;
    auStack_60[0] = FUN_0c125c38(0x2cbe6a14);
    aiStack_44[1] = 0x28;
    auStack_60[1] = FUN_0c59e990(0x28);
    aiStack_44[2] = 0x2d;
    auStack_60[2] = FUN_0c59e990();
    aiStack_44[3] = 0x32;
    auStack_60[3] = FUN_0c59e990();
    iVar2 = FUN_0c59e76c();
    iVar8 = puRam2011f9ac[1];
    uVar3 = FUN_0c125c38(0x2cbe6a9c);
    puVar4 = puRam2011f9ac;
    *(undefined4 *)(iVar8 + 0x84) = uVar3;
    *(int *)(puVar4[1] + 0x94) = aiStack_44[iVar2];
    uVar3 = auStack_60[iVar2];
    *(undefined1 *)(puVar4[1] + 0x98) = 1;
    *(undefined4 *)(puVar4[1] + 0x90) = uVar3;
    *(undefined4 *)(puVar4[1] + 0xa8) = 0;
    *(undefined **)(puVar4[1] + 0x9c) = &UNK_0c661455;
    uVar3 = 4;
    *(undefined4 *)(puVar4[1] + 0xa4) = 0xb;
    *(undefined1 *)(puVar4[1] + 0x99) = 0;
  }
  else {
    uVar3 = 2;
  }
  *puVar4 = uVar3;
  *(undefined4 **)(param_1 + 0x18) = puVar4;
  return;
}


