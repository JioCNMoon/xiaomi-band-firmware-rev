// FUN_0caedfa8 @ 0xcaedfa8  (thumb)

undefined4 FUN_0caedfa8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x30;
  }
  else {
    if (param_2 != (int *)0x0) {
      puVar1 = (undefined4 *)(param_1 + iRam2013f280);
      *param_2 = (int)puVar1;
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar3 = *param_2;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0x40490000;
      iRam2013f280 = iRam2013f280 + 0x10;
      return 0;
    }
    uVar2 = 0x31;
  }
  FUN_0caed17c(2,0xffffffff,uVar2,param_4,param_4);
  return 0xffffffff;
}


