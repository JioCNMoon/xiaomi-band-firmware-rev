// FUN_0c66e494 @ 0xc66e494  (thumb)

void FUN_0c66e494(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined1 auStack_114 [2];
  short sStack_112;
  int iStack_110;
  
  pcVar1 = pcRam201286cc;
  sStack_112 = *(short *)(param_1 + 2) + -3;
  uVar2 = *(short *)(param_1 + 4) + 3;
  *(ushort *)(param_1 + 4) = uVar2;
  *(short *)(param_1 + 2) = sStack_112;
  if (pcVar1 != (code *)0x0) {
    iVar3 = uVar2 + 8;
    auStack_114[0] = *(undefined1 *)(param_1 + iVar3);
    iStack_110 = param_1 + iVar3 + 1;
    (*pcVar1)(0x5003,auStack_114);
  }
  return;
}


