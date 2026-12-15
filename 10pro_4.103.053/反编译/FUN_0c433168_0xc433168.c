// FUN_0c433168 @ 0xc433168  (thumb)

void FUN_0c433168(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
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
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x104);
    puVar3 = *(undefined4 **)(iVar1 + 0x108);
    if (puVar3 != puVar2) {
      do {
        func_0x0c595d30(&uStack_98);
        uStack_7c = puVar2[3];
        uStack_98 = puVar2[2];
        sStack_50 = *(short *)(puVar2 + 8);
        iStack_60 = -puVar2[6];
        iStack_64 = puVar2[7];
        if ((*(byte *)((int)puVar2 + 0x25) & 0xfd) == 0) {
          iVar4 = puVar2[4];
          iVar5 = puVar2[5];
        }
        else {
          iVar4 = puVar2[5];
          iVar5 = puVar2[4];
        }
        fStack_68 = (float)(longlong)iVar5;
        fStack_70 = (float)(longlong)iVar4;
        if (*(byte *)((int)puVar2 + 0x25) - 2 < 2) {
          iStack_58 = iStack_64;
        }
        uStack_6c = 0xcf000000;
        uStack_78 = *puVar2;
        pcStack_94 = (code *)puVar2[1];
        if ((sStack_50 == 1) && (iStack_58 == 0 && (puVar2[6] == 0 && iStack_64 == 0))) {
          func_0x0c5966b0(uStack_98,pcStack_94);
          (*pcStack_94)(fStack_68,uStack_98);
        }
        else {
          func_0x0c597680(&uStack_98);
        }
        puVar2 = puVar2 + 0xb;
      } while (puVar3 != puVar2);
      puVar2 = *(undefined4 **)(iVar1 + 0x104);
    }
    *(undefined4 **)(iVar1 + 0x108) = puVar2;
    return;
  }
  return;
}


