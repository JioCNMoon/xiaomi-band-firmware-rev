// FUN_0caaa8cc @ 0xcaaa8cc  (thumb)

undefined4 FUN_0caaa8cc(undefined1 param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  int iStack_14;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    FUN_0caa9eb8(auStack_24,param_3,param_4);
    puVar1 = (undefined1 *)FUN_0c914ed4(0x160);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[1] = param_1;
      *puVar1 = 0xd;
      *(undefined2 *)(puVar1 + 2) = 0xf;
      func_0x0cbbb388(puVar1 + 8,param_2,0x6c);
      iVar2 = FUN_0caaa5ec(auStack_24,0x2ce42a40,puVar1);
      if (iVar2 != 0) {
        FUN_0c914ef4(puVar1);
        return uStack_18;
      }
      FUN_0c914ef4(puVar1);
      if (iStack_14 == 0) {
        iStack_14 = 0x2cbccee8;
      }
      FUN_0ca4688c(0x2cd05aa4,iStack_14);
    }
  }
  return 0;
}


