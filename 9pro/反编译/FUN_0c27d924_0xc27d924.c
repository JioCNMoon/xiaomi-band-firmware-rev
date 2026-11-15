//  @ 0xc27d924  (thumb)

bool FUN_0c27d924(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_198 [128];
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  uVar1 = func_0x0c434888();
  if (0x80 < uVar1) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  iVar2 = func_0x0c0836e4();
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6be4e5,0x2c6923b3,0x2c6bfffb);
  }
  else {
    func_0x0c068350(auStack_198,0x80,0x2c6be502,param_2,param_3);
    iVar3 = func_0x0c083668(auStack_198);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6be508,0x2c6923b3,0x2c6bfffb);
      func_0x0c0834a4(iVar2);
    }
    else {
      func_0x0c477c12(iVar2,param_1,iVar3);
      uVar4 = func_0x0c088fcc(iVar2);
      func_0x0c0834a4(iVar2);
      func_0x0c068350(&uStack_118,0x100,0x2c64bb12,uVar4);
      func_0x0c08372c(uVar4);
    }
  }
  iVar2 = func_0x0c434888(&uStack_118);
  iVar2 = func_0x0c3b7478(0x2c6be52c,param_1,&uStack_118,iVar2 + 1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6be550,0x2c6923b3,0x2c6c0275);
  }
  return iVar2 != 0;
}


