// FUN_0c143fd4 @ 0xc143fd4  (thumb)

int FUN_0c143fd4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    if (*(ushort *)(puVar2 + 0xd) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      puVar3 = (undefined4 *)*puVar2;
      do {
        puVar4 = puVar3 + 1;
        if (param_2 == *(int *)*puVar3) {
          iVar1 = iVar1 + 1;
        }
        puVar3 = puVar4;
      } while ((undefined4 *)*puVar2 + *(ushort *)(puVar2 + 0xd) != puVar4);
    }
    return iVar1;
  }
  return 0;
}


