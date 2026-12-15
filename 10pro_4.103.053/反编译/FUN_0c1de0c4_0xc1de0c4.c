// FUN_0c1de0c4 @ 0xc1de0c4  (thumb)

undefined4 FUN_0c1de0c4(int param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [36];
  
  puVar3 = auStack_60;
  func_0x0c596e18(puVar3,0,0x20);
  uStack_6d = 0x20;
  pcRam200fe0a8 = param_2;
  if (param_1 == 0) {
    iVar1 = FUN_0c1e7e0c(puVar3,&uStack_6d);
    if (pcRam200fe0a8 != (code *)0x0) {
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        puVar3 = (undefined1 *)0x0;
        uVar2 = 0xffffffff;
      }
      (*pcRam200fe0a8)(uVar2,puVar3);
    }
  }
  else {
    if (param_1 != 1) {
      FUN_0ca4ef40(3,0,0x2cbcd2c0,0x2cbcb8a4,0x2cbc9e54,0x2cd786d8,param_1);
      return 0xffffffff;
    }
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    iVar1 = FUN_0c913260(0xc,0xe,&uStack_6c,0xc,auStack_40,0x20);
    if (iVar1 != 0) {
      FUN_0c1dcc38(0xb,auStack_40,iVar1);
    }
  }
  return 0;
}


