// FUN_0c8a0cd4 @ 0xc8a0cd4  (thumb)

undefined4 FUN_0c8a0cd4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x7c));
  bVar1 = *(byte *)(param_1 + 0x8b0);
  iVar2 = iVar2 + -1;
  iVar5 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x28);
  if ((int)(uint)bVar1 <= iVar2) {
    do {
      iVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x7c),iVar2);
      if ((((iVar3 != 0) && (iVar4 = func_0x0c596490(iVar3,1), iVar4 == 0)) &&
          (iVar5 < *(int *)(iVar3 + 0x28))) && (*(int *)(iVar3 + 0x20) < iVar6)) {
        return *(undefined4 *)(iVar3 + 0x38);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != bVar1 - 1);
  }
  return 0xffffffff;
}


