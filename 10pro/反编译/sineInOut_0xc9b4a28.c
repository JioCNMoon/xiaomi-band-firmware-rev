// sineInOut @ 0xc9b4a28  (FUN_0c3a2658)

undefined4 sineInOut(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)func_0x0c138fcc(1,0xc,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = func_0x0c12d35c(8,param_2);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      func_0x0ca01220(iVar2,param_1,param_2);
      func_0x0c129b1c(*(int *)(param_1 + 4) + 0xc);
      iVar2 = *(int *)(param_1 + 4);
      *puVar1 = *(undefined4 *)(iVar2 + 4);
      puVar1[1] = (undefined4 *)(iVar2 + 4);
      *(undefined4 **)(*(int *)(iVar2 + 4) + 4) = puVar1;
      *(undefined4 **)(iVar2 + 4) = puVar1;
      func_0x0c144f08(*(int *)(param_1 + 4) + 0xc);
      iVar2 = func_0x0c2215a4(**(undefined4 **)(param_1 + 4));
      if (-1 < iVar2) {
        return 0;
      }
      if (puVar1[2] != 0) {
        func_0x0c138ff8();
      }
    }
    func_0x0c138ff8(puVar1);
  }
  return 0xffffffff;
}


