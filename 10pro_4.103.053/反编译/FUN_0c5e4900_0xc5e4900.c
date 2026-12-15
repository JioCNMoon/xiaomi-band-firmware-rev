// FUN_0c5e4900 @ 0xc5e4900  (thumb)

void FUN_0c5e4900(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int aiStack_20 [3];
  
  FUN_0ca4ef40(6,0,0x2cc3ca9c,0x2cc3e42c,*(undefined1 *)(param_2 + 0x71));
  if (*(char *)(param_2 + 0x72) == '\0') {
    return;
  }
  cVar1 = *(char *)(param_2 + 0x71);
  if (cVar1 == '\x01') {
    iVar2 = *(int *)(param_1 + 0x208);
    iVar3 = *(int *)(param_1 + 0x20c);
    if ((iVar2 != 0) && (iVar3 != 0)) {
      FUN_0c5e46d8();
      FUN_0c5613e4(*(undefined4 *)(param_1 + 0x20c));
      *(undefined1 *)(param_1 + 0x210) = 0;
      return;
    }
  }
  else {
    aiStack_20[0] = param_1;
    if (cVar1 == '\x03') {
      aiStack_20[1] = 0;
      if ((*(int *)(param_1 + 0x214) != 0) && (*(int *)(param_1 + 0x218) != 0)) {
        FUN_0c5e4328(aiStack_20);
        FUN_0c5613e4(*(undefined4 *)(param_1 + 0x218));
        *(undefined1 *)(param_1 + 0x21c) = 0;
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc3e554,0x2cc3e42c,*(int *)(param_1 + 0x214),*(int *)(param_1 + 0x218));
      return;
    }
    if (cVar1 != '\x04') {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x220);
    iVar3 = *(int *)(param_1 + 0x224);
    aiStack_20[1] = 1;
    if ((iVar2 != 0) && (iVar3 != 0)) {
      FUN_0c5e4328(aiStack_20);
      FUN_0c5613e4(*(undefined4 *)(param_1 + 0x224));
      *(undefined1 *)(param_1 + 0x228) = 0;
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc3e554,0x2cc3e42c,iVar2,iVar3);
  return;
}


