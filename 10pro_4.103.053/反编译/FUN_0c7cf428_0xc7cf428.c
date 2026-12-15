// FUN_0c7cf428 @ 0xc7cf428  (thumb)

void FUN_0c7cf428(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_2c [5];
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x74) = 0;
    iVar1 = FUN_0c7d5410();
    if (iVar1 != 0) {
      auStack_2c[2] = *(undefined4 *)(iVar3 + 0x58);
      auStack_2c[3] = *(undefined4 *)(iVar3 + 0x5c);
      auStack_2c[1] = *(undefined4 *)(iVar3 + 0x54);
      auStack_2c[4] = *(undefined4 *)(iVar3 + 0x60);
      auStack_2c[0] = *(undefined4 *)(iVar3 + 0x50);
      puVar2 = auStack_2c;
      do {
        puVar4 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        if ((puVar2 != (undefined4 *)0x0) && (puVar2[2] != 0)) {
          func_0x0c596d78(*puVar2);
        }
        puVar2 = puVar4;
      } while (puVar4 != (undefined4 *)&stack0xffffffe8);
    }
    *(undefined4 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    (*(code *)0x1c066089)(iVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde67c4);
  return;
}


