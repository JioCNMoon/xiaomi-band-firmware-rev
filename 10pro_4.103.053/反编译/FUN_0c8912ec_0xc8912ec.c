// FUN_0c8912ec @ 0xc8912ec  (thumb)

void FUN_0c8912ec(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int aiStack_88 [8];
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar2 = func_0x0c597408();
  iVar3 = *(int *)(iVar2 + 0xb0);
  if (iVar3 != 0) {
    if ((*(int *)(iVar3 + 0xe4) != 0) && (*(char *)(iVar3 + 0x140) == '\x04')) {
      FUN_0c890fec();
      iVar3 = *(int *)(iVar2 + 0xb0);
    }
    FUN_0c8903ec(*(undefined4 *)(iVar3 + 0xf0));
    FUN_0c8903ec(*(undefined4 *)(*(int *)(iVar2 + 0xb0) + 0xf4));
    iVar2 = *(int *)(*(int *)(iVar2 + 0xb0) + 0xf8);
    if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,1), iVar3 == 0)) {
      func_0x0c5964b8(iVar2,2);
      func_0x0c595d30(aiStack_88);
      aiStack_88[0] = iVar2;
      bVar1 = func_0x0c596100(iVar2,0,0x5f);
      fStack_60 = (float)bVar1;
      uStack_54 = 200;
      aiStack_88[1] = 0xc8907f1;
      uStack_5c = 0xcf000000;
      uStack_58 = 0;
      uStack_68 = 0x1c05e5c1;
      func_0x0c597680(aiStack_88);
      func_0x0c5962d0(iVar2,0,0);
    }
  }
  return;
}


