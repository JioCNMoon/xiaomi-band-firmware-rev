// FUN_0c3101a8 @ 0xc3101a8  (thumb)

void FUN_0c3101a8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  while( true ) {
    uVar2 = (uint)bVar3;
    if (*(byte *)(param_2 + 0x12) <= uVar2) break;
    iVar1 = FUN_0c31013c(param_1,0,0xc3);
    bVar3 = bVar3 + 1;
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_2 + uVar2 * 2 + 0x14);
    *(undefined1 *)(iVar1 + 0xd) = *(undefined1 *)(param_2 + 1);
  }
  return;
}


