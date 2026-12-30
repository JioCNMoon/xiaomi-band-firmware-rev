// FUN_0c3e4a60 @ 0xc3e4a60  (thumb)

void FUN_0c3e4a60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int aiStack_20 [3];
  
  FUN_0c130d20(6,0x2cb7dfc0,0x2cb7ffb0,*(undefined1 *)(param_2 + 0xa0));
  cVar1 = *(char *)(param_2 + 0xa0);
  if (cVar1 == '\x01') {
    iVar2 = *(int *)(param_1 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x100);
    if ((iVar2 != 0) && (iVar3 != 0)) {
      FUN_0c3e4924();
      state_off(*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
      *(undefined1 *)(param_1 + 0x104) = 0;
      return;
    }
  }
  else {
    aiStack_20[0] = param_1;
    if (cVar1 == '\x03') {
      aiStack_20[1] = 0;
      if ((*(int *)(param_1 + 0x108) != 0) && (*(int *)(param_1 + 0x10c) != 0)) {
        FUN_0c3e412c(aiStack_20);
        state_off(*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
        *(undefined1 *)(param_1 + 0x110) = 0;
        return;
      }
      FUN_0c130d20(3,0x2cb800f8,0x2cb7ffb0,*(int *)(param_1 + 0x108),*(int *)(param_1 + 0x10c));
      return;
    }
    if (cVar1 != '\x04') {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x114);
    iVar3 = *(int *)(param_1 + 0x118);
    aiStack_20[1] = 1;
    if ((iVar2 != 0) && (iVar3 != 0)) {
      FUN_0c3e412c(aiStack_20);
      state_off(*(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118));
      *(undefined1 *)(param_1 + 0x11c) = 0;
      return;
    }
  }
  FUN_0c130d20(3,0x2cb800f8,0x2cb7ffb0,iVar2,iVar3);
  return;
}


