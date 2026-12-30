// FUN_0c137804 @ 0xc137804  (thumb)

void FUN_0c137804(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)0x200f4c24;
  if (iRam200f4c24 == 0) {
    return;
  }
  iVar3 = iRam200f4c24;
  if (iRam200f4c24 != param_1) {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 == 0) {
        return;
      }
    } while (param_1 != iVar3);
    puVar1 = (undefined4 *)(iVar2 + 4);
  }
  *puVar1 = *(undefined4 *)(param_1 + 4);
  return;
}


