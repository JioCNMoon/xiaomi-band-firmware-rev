// on_destroy @ 0xc1b8c7c  (thumb)

undefined4 on_destroy(int *param_1)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  undefined4 ****ppppuVar4;
  undefined4 ***pppuStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar1 = param_1[4];
  if (*(char *)(iVar1 + 0xa0) == '\0') {
    bVar3 = *(byte *)(iVar1 + 0xa1);
    if (bVar3 == 0) {
      *(undefined1 *)(iVar1 + 0xa0) = 5;
      pppuStack_2c = &pppuStack_2c;
      pppuStack_28 = &pppuStack_2c;
      uStack_24 = (uint)bVar3;
      func_0x0c189790(0x2c67ae05,&UNK_0c2381a1,&pppuStack_2c,1);
      FUN_0c1b1324(iVar1 + 0x158);
      for (ppppuVar4 = (undefined4 ****)pppuStack_28; ppppuVar4 != &pppuStack_2c;
          ppppuVar4 = (undefined4 ****)ppppuVar4[1]) {
        func_0x0c474960(iVar1 + 0x158,ppppuVar4 + 2);
      }
      if (*(int *)(iVar1 + 0x160) == 0) {
        bVar3 = 3;
        *(undefined1 *)(iVar1 + 0xa0) = 0;
      }
      FUN_0c1b1324(&pppuStack_2c);
      goto LAB_0c1b8ce2;
    }
  }
  bVar3 = 1;
LAB_0c1b8ce2:
  pppuStack_2c = (undefined4 ***)CONCAT31(pppuStack_2c._1_3_,bVar3);
  piVar2 = (int *)FUN_0c1b15ec();
  piVar2[4] = param_1[4];
  (**(code **)(*piVar2 + 0x18))(piVar2,&pppuStack_2c,0);
  (**(code **)(*piVar2 + 0x14))(piVar2);
  FUN_0c1b1cdc(piVar2);
  tlv_calculate(iVar1);
  return 0;
}


