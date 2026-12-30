// FUN_0c469e4c @ 0xc469e4c  (thumb)

void FUN_0c469e4c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_c8 [184];
  
  if (param_1 == 0) {
    uVar3 = 0x2cb9e780;
  }
  else {
    iVar2 = func_0x0c4c9050();
    if (iVar2 != 0) {
      func_0x0c4c8980(auStack_c8,0,0xb8);
      FUN_0c9d989c(auStack_c8,0x140001);
      FUN_0c9d98ac(auStack_c8,7);
      FUN_0c9d987c(auStack_c8,4);
      if ((((iRam200d11ac != 0 || *(byte *)(iVar2 + 7) >> 7 != uRam200d11a8) || (iRam20110f18 == 0))
          || (*(int *)(iVar2 + 0xc) == 0)) || (iVar2 = func_0x0c4c9518(), iVar2 != 0)) {
        FUN_0c468900(auStack_c8,0);
      }
      if (cRam20110f02 != '\0') {
        FUN_0c9d988c(auStack_c8,0xffffffff,0);
      }
      cVar1 = FUN_0c48cbac(3);
      FUN_0c9d8db4(auStack_c8,cVar1 != '\x01');
      FUN_0c9d8e4c(auStack_c8,1);
      iVar2 = FUN_0c9d8e7c(auStack_c8);
      if (iVar2 != 0) {
        FUN_0c403b88(&UNK_0c52a4f9,5000,1,param_1);
        return;
      }
      for (iVar2 = func_0x0c4c9050(param_1); iVar2 != 0; iVar2 = func_0x0c4c8810(param_1,iVar2)) {
        FUN_0c9da0b8(iVar2);
      }
      func_0x0c4c8cd8(param_1,0);
      func_0x0c4c7aa8(param_1);
      return;
    }
    uVar3 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21a18,uVar3);
  return;
}


