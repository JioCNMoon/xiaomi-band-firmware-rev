//  @ 0xc3573ec  (thumb)

undefined4 FUN_0c3573ec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  
  if (param_2 != 0) {
    func_0x0c434888(param_2);
    unaff_r4 = func_0x0c06756c();
    iVar1 = func_0x0c06683a(unaff_r4,0x2c6aad0e);
    if (iVar1 != 0) {
      iVar2 = func_0x0c434888(0x2c6aad0e);
      puVar3 = (undefined1 *)func_0x0c0667a4(iVar2 + iVar1,0x2f);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
        iVar1 = func_0x0c06683a(puVar3 + 1);
        if (iVar1 != 0) {
          *(undefined1 *)(iVar1 + -1) = 0;
          func_0x0c434888();
          uVar4 = func_0x0c071170(0x100);
          func_0x0c068350(uVar4,0x100,0x2c70ab7b,puVar3 + 1);
          func_0x0c070790(unaff_r4);
          return uVar4;
        }
      }
    }
  }
  func_0x0c070790(unaff_r4);
  return 0;
}


