// FUN_0c292894 @ 0xc292894  (thumb)

undefined4 FUN_0c292894(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_30 [32];
  
  FUN_0c068350(auStack_30,0x14,0x2c64bb12,param_1);
  iVar1 = FUN_0c292330(auStack_30);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x18);
    **(int **)(iVar1 + 0x1c) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_0c292374(*(undefined4 *)(iVar1 + 0x14));
    weatherCurrentDressIndex(0x2c6c65b9,0x200cecc0);
    iRam200cecbc = iRam200cecbc + -1;
    FUN_0c46afcc(0x2c6c65dc,0x200cecbc,4);
    *(undefined4 *)(*(int *)(iVar1 + 0x14) * 4 + 0x200cece0) = 0xbb;
    if (iRam200cecbc == 0) {
      puVar3 = (undefined4 *)0x200cecdc;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
      } while (iVar2 != 100);
    }
    FUN_0c46afcc(0x2c6c65f5,0x200cece0,400);
    FUN_0c1d8498(iVar1);
  }
  return 0;
}


