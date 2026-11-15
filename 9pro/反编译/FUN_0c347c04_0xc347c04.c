//  @ 0xc347c04  (thumb)

undefined4 FUN_0c347c04(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (2 < param_2) {
    uVar1 = func_0x0c065b16(*param_3);
    iVar2 = FUN_0c343640(uVar1);
    if (iVar2 != 0) {
      if (cRam200d5699 == '\0') {
        cRam200d5699 = 1;
        uRam200d56a0 = func_0x0c065b16(param_3[1]);
        uRam200d569c = func_0x0c065b16(param_3[2]);
        uVar3 = func_0x0c071170(uRam200d56a0);
        func_0x0c4349c0(uVar3,0xa5,uRam200d56a0);
        func_0x0c3399c8(*(undefined4 *)(iVar2 + 8),uVar3,uRam200d56a0,&UNK_0c3c12dd);
        return 0;
      }
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        func_0x0c06b0e8(7,0x2c702748);
      }
    }
  }
  return 0xffffffff;
}


