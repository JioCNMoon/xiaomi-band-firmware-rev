// FUN_0c7cd9b8 @ 0xc7cd9b8  (thumb)

void FUN_0c7cd9b8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_28 [4];
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x60) = 0;
    iVar1 = FUN_0c7d5410();
    if (iVar1 != 0) {
      auStack_28[2] = *(undefined4 *)(iVar3 + 0x6c);
      auStack_28[3] = *(undefined4 *)(iVar3 + 0x70);
      auStack_28[1] = *(undefined4 *)(iVar3 + 0x68);
      auStack_28[0] = *(undefined4 *)(iVar3 + 100);
      puVar2 = auStack_28;
      do {
        puVar4 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        if ((puVar2 != (undefined4 *)0x0) && (puVar2[2] != 0)) {
          func_0x0c596d78(*puVar2);
        }
        puVar2 = puVar4;
      } while (puVar4 != (undefined4 *)&stack0xffffffe8);
    }
    *(undefined4 *)(iVar3 + 100) = 0;
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    (*(code *)0x1c066089)(iVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6760);
  return;
}


