// FUN_0caaa94c @ 0xcaaa94c  (thumb)

undefined4 FUN_0caaa94c(undefined1 param_1,undefined1 param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  int iStack_1c;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_5 != 0) {
      FUN_0caa9eb8(auStack_2c,param_4);
      puVar1 = (undefined1 *)FUN_0c914ed4(0x160);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = param_1;
        puVar1[1] = param_2;
        *(undefined2 *)(puVar1 + 2) = 100;
        func_0x0cbbb388(puVar1 + 8,param_3,1);
        iVar2 = FUN_0caaa5ec(auStack_2c,0x2ce42a40,puVar1);
        if (iVar2 != 0) {
          FUN_0c914ef4(puVar1);
          return uStack_20;
        }
        FUN_0c914ef4(puVar1);
        if (iStack_1c == 0) {
          iStack_1c = 0x2cbccee8;
        }
        FUN_0ca4688c(0x2cd05aa4,iStack_1c);
      }
    }
    return 0;
  }
  return 0;
}


