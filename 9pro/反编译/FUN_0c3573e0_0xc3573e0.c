//  @ 0xc3573e0  (thumb)

undefined4 FUN_0c3573e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c434888(param_2);
    param_2 = func_0x0c06756c(param_2);
    iVar2 = func_0x0c06683a(param_2,0x2c6aad0e);
    if (iVar2 != 0) {
      iVar3 = func_0x0c434888(0x2c6aad0e);
      puVar4 = (undefined1 *)func_0x0c0667a4(iVar3 + iVar2,0x2f);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        iVar2 = func_0x0c06683a(puVar4 + 1,param_1);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + -1) = 0;
          iVar3 = func_0x0c434888(param_1);
          iVar2 = iVar2 + iVar3 + 1;
          if (iVar1 < iVar2 - param_2) {
            iVar2 = 0x2c62996e;
          }
          uVar5 = func_0x0c071170(0x100);
          func_0x0c068350(uVar5,0x100,0x2c70ab7b,puVar4 + 1,iVar2);
          func_0x0c070790(param_2);
          return uVar5;
        }
      }
    }
  }
  func_0x0c070790(param_2);
  return 0;
}


