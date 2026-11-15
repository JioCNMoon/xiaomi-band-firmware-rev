//  @ 0xc342078  (thumb)

undefined1 * FUN_0c342078(undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)func_0x0c071170(0x10);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fe392);
    }
  }
  else {
    *(undefined4 *)(puVar1 + 4) = param_2;
    *(int *)(puVar1 + 8) = param_4;
    *puVar1 = param_1;
    if (param_4 != 0) {
      iVar2 = func_0x0c071170(param_4);
      if (iVar2 == 0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c6fe3b1);
        }
        func_0x0c070790(puVar1);
        puVar1 = (undefined1 *)0x0;
      }
      else {
        func_0x0c4349f0(iVar2,param_3,param_4);
        *(int *)(puVar1 + 0xc) = iVar2;
      }
    }
  }
  return puVar1;
}


