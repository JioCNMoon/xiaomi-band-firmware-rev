// FUN_0c347b8c @ 0xc347b8c  (thumb)

undefined4 FUN_0c347b8c(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (1 < param_2) {
    uVar1 = FUN_0c065b16(*param_3);
    iVar2 = FUN_0c343640(uVar1);
    if (iVar2 != 0) {
      if (cRam200d5699 == '\0') {
        cRam200d5699 = 1;
        uRam200d56a0 = func_0x0c434888(param_3[1]);
        uRam200d569c = 1;
        uVar3 = FUN_0c06756c(param_3[1]);
        FUN_0c3399c8(*(undefined4 *)(iVar2 + 8),uVar3,uRam200d56a0,&UNK_0c3c12dd,param_4);
        return 0;
      }
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        FUN_0c06b0e8(7,0x2c70271d);
      }
    }
  }
  return 0xffffffff;
}


