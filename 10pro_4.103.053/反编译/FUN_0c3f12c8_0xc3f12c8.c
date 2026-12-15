// FUN_0c3f12c8 @ 0xc3f12c8  (thumb)

void FUN_0c3f12c8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_98;
  code *pcStack_94;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_58;
  short sStack_50;
  
  puVar1 = *(undefined4 **)(param_1 + 0x104);
  puVar2 = *(undefined4 **)(param_1 + 0x108);
  if (puVar2 != puVar1) {
    do {
      func_0x0c595d30(&uStack_98);
      uStack_7c = puVar1[3];
      uStack_98 = puVar1[2];
      sStack_50 = *(short *)(puVar1 + 8);
      iStack_60 = -puVar1[6];
      iStack_64 = puVar1[7];
      if ((*(byte *)((int)puVar1 + 0x25) & 0xfd) == 0) {
        iVar3 = puVar1[4];
        iVar4 = puVar1[5];
      }
      else {
        iVar3 = puVar1[5];
        iVar4 = puVar1[4];
      }
      fStack_68 = (float)(longlong)iVar4;
      fStack_70 = (float)(longlong)iVar3;
      if (*(byte *)((int)puVar1 + 0x25) - 2 < 2) {
        iStack_58 = iStack_64;
      }
      uStack_6c = 0xcf000000;
      uStack_78 = *puVar1;
      pcStack_94 = (code *)puVar1[1];
      if ((sStack_50 == 1) && (iStack_58 == 0 && (puVar1[6] == 0 && iStack_64 == 0))) {
        func_0x0c5966b0(uStack_98,pcStack_94);
        (*pcStack_94)(fStack_68,uStack_98);
      }
      else {
        func_0x0c597680(&uStack_98);
      }
      puVar1 = puVar1 + 0xb;
    } while (puVar2 != puVar1);
    puVar1 = *(undefined4 **)(param_1 + 0x104);
  }
  *(undefined4 **)(param_1 + 0x108) = puVar1;
  return;
}


