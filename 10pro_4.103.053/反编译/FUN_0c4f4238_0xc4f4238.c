// FUN_0c4f4238 @ 0xc4f4238  (thumb)

void FUN_0c4f4238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x30);
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (puVar1 != puVar3) {
    puVar5 = puVar1 + 1;
    piVar2 = (int *)FUN_0c4ca2a8(*(undefined4 *)(param_1 + 0x14),*puVar1);
    puVar1 = puVar5;
    if ((piVar2 != (int *)0x0) && ((char)piVar2[0xe] == '\x01')) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0,0,*(code **)(*piVar2 + 0xc),param_4);
      (**(code **)(*piVar4 + 0xc))(piVar4,piVar2[0xc]);
    }
  }
  return;
}


