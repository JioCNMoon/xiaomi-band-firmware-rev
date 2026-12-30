// FUN_0c20cdee @ 0xc20cdee  (thumb)

undefined4 FUN_0c20cdee(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uStack_13c;
  undefined1 auStack_138 [296];
  
  uStack_13c = param_4;
  if ((param_2 != 6) && (param_2 != 0)) {
    func_0x0c4349c0(auStack_138,param_4,0x128);
    if (puRam200ca828 == (uint *)0x0) {
      iVar1 = weatherCurrentChanceOfRain(0x2c695545,0x2c695520,&uStack_13c,300);
      if (iVar1 != 0) {
        if ((uStack_13c & 0xff) == 0) goto LAB_0c20ce2a;
        puVar2 = (uint *)FUN_0c07112c(300);
        puRam200ca828 = puVar2;
        if (puVar2 != (uint *)0x0) {
          puVar3 = &uStack_13c;
          goto LAB_0c20cf0e;
        }
        FUN_0c06b0e8(3,0x2c695e88,0x2c69902c,0x2c696c94);
      }
    }
    else {
      puVar2 = &uStack_13c;
      puVar3 = puRam200ca828;
LAB_0c20cf0e:
      func_0x0c4349f0(puVar2,puVar3,300);
    }
    if ((uStack_13c & 0xff) != 0) {
      iVar1 = FUN_0c0669a4(&uStack_13c,0x2c6ba5dc);
      while (iVar1 != 0) {
        iVar1 = func_0x0c434c78(param_1);
        if (iVar1 == 0) {
          uVar4 = 1;
          goto LAB_0c20ce86;
        }
        iVar1 = FUN_0c0669a4(0,0x2c6ba5dc);
      }
    }
    goto LAB_0c20ce2a;
  }
  func_0x0c4349c0(auStack_138,0,0x128);
  if (puRam200ca82c == (uint *)0x0) {
    iVar1 = weatherCurrentChanceOfRain(0x2c695545,0x2c695599,&uStack_13c,300);
    if (iVar1 != 0) {
      if ((uStack_13c & 0xff) == 0) goto LAB_0c20ce2a;
      puVar2 = (uint *)FUN_0c07112c(300);
      puRam200ca82c = puVar2;
      if (puVar2 != (uint *)0x0) {
        puVar3 = &uStack_13c;
        goto LAB_0c20ce76;
      }
      FUN_0c06b0e8(3,0x2c695e88,0x2c69902c,0x2c696c94);
    }
  }
  else {
    puVar2 = &uStack_13c;
    puVar3 = puRam200ca82c;
LAB_0c20ce76:
    func_0x0c4349f0(puVar2,puVar3,300);
  }
  if ((uStack_13c & 0xff) != 0) {
    iVar1 = FUN_0c0669a4(&uStack_13c,0x2c6ba5dc);
    while (iVar1 != 0) {
      iVar1 = func_0x0c434c78(param_1);
      if (iVar1 == 0) {
        uVar4 = 2;
        goto LAB_0c20ce86;
      }
      iVar1 = FUN_0c0669a4(0,0x2c6ba5dc);
    }
  }
LAB_0c20ce2a:
  uVar4 = 0;
LAB_0c20ce86:
  FUN_0c06b0e8(6,0x2c695eab,0x2c69902c,0x2c696c94,uVar4);
  return uVar4;
}


