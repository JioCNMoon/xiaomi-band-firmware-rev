// FUN_0c6e85e4 @ 0xc6e85e4  (thumb)

void FUN_0c6e85e4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 < iRam2013725c) && (param_1 != -1)) {
    puVar1 = (undefined4 *)(param_1 * 0xc + 0x20136ff8);
    for (iVar2 = param_1 + 1; iRam2013725c != iVar2; iVar2 = iVar2 + 1) {
      *puVar1 = puVar1[3];
      puVar1[1] = puVar1[4];
      puVar1[2] = puVar1[5];
      puVar1 = puVar1 + 3;
    }
    iRam2013725c = iRam2013725c + -1;
  }
  return;
}


