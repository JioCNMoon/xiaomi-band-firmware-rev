// FUN_0c114a68 @ 0xc114a68  (thumb)

int FUN_0c114a68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb27620,param_2);
    }
    FUN_0c114418(0x2cb275f4,0x1a);
    iVar1 = *(int *)(param_1 + 0xf4);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x148)) {
    iVar2 = 0;
    puVar3 = (undefined1 *)
             (*(int *)(param_1 + 0x148) * (param_2 - iVar1) + *(int *)(param_1 + 0x140));
    do {
      iVar1 = FUN_0c121604(*puVar3);
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + iVar1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x148));
  }
  return iVar4;
}


