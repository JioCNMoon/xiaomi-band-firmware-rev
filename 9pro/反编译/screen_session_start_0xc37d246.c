// screen_session_start @ 0xc37d246  (thumb)

void screen_session_start(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  
  sVar1 = FUN_0c38f1c4();
  iVar3 = *(int *)(param_1 + 0x268);
  if (*(short *)(iVar3 + 0x14) != sVar1) {
    if ((int)((uint)*(byte *)(iVar3 + 8) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar3 + 0x10);
    }
    else {
      iVar2 = iVar3 + 9;
    }
    FUN_0c468c9a(auStack_24,iVar2,sVar1,*(undefined2 *)(iVar3 + 0x16));
    FUN_0c39916c(*(undefined4 *)(param_1 + 0x268),auStack_24);
    FUN_0c0761d8(auStack_20);
  }
  return;
}


