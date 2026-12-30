// FUN_0c878a3c @ 0xc878a3c  (thumb)

void FUN_0c878a3c(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  short sStack_34;
  
  puVar2 = *(undefined4 **)(param_1 + 0x104);
  puVar3 = *(undefined4 **)(param_1 + 0x108);
  if (puVar3 != puVar2) {
    do {
      func_0x0c4c8930(&uStack_78);
      uStack_5c = puVar2[3];
      uStack_78 = puVar2[2];
      sStack_34 = *(short *)(puVar2 + 8);
      iStack_44 = -puVar2[6];
      iStack_48 = puVar2[7];
      cVar1 = *(char *)((int)puVar2 + 0x25);
      if (cVar1 == '\0') {
        uStack_54 = puVar2[4];
        uStack_4c = puVar2[5];
      }
      else {
        uVar4 = puVar2[4];
        uStack_4c = puVar2[5];
        uStack_54 = uVar4;
        if ((cVar1 == '\x02') || (uStack_54 = uStack_4c, uStack_4c = uVar4, cVar1 == '\x03')) {
          iStack_3c = iStack_48;
        }
      }
      uStack_50 = 0x80000000;
      uStack_58 = *puVar2;
      pcStack_74 = (code *)puVar2[1];
      if ((sStack_34 == 1) && ((puVar2[6] == 0 && iStack_48 == 0) && iStack_3c == 0)) {
        func_0x0c4c88c8(uStack_78,pcStack_74);
        (*pcStack_74)(uStack_78,uStack_4c);
      }
      else {
        func_0x0c4c7ce0(&uStack_78);
      }
      puVar2 = puVar2 + 0xb;
    } while (puVar3 != puVar2);
    puVar2 = *(undefined4 **)(param_1 + 0x104);
  }
  *(undefined4 **)(param_1 + 0x108) = puVar2;
  return;
}


