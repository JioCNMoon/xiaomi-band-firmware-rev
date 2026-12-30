// FUN_0c4e49b0 @ 0xc4e49b0  (thumb)

undefined4 FUN_0c4e49b0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [48];
  undefined4 uStack_c;
  
  uStack_40 = 0;
  func_0x0c4349c0(auStack_3c,0,0x2e);
  uStack_44 = 0x32;
  uStack_c = 0;
  FUN_0c200d94(&uStack_40,&uStack_44);
  uVar1 = func_0x0c434888(&uStack_40);
  if (uVar1 < 0x18) {
    iVar2 = func_0x0c434888(&uStack_40);
    *param_2 = iVar2;
    func_0x0c4349f0(param_1,&uStack_40,*param_2);
    *(undefined1 *)(*param_2 + param_1) = 0;
    uVar3 = 0;
  }
  else {
    FUN_0c4e4dc0(0x2c7bdf04,0x2c7bdd34,0x2c7bdcf3,0x2c7be130,0xeb,&uStack_40);
    uVar3 = 99;
  }
  return uVar3;
}


