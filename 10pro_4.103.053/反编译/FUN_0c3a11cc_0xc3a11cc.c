// FUN_0c3a11cc @ 0xc3a11cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3a11cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b27c,0x433);
  }
  else if (*(char *)(param_1 + 0x13) < '\0') {
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b27c,0x433);
  }
  else if (param_2 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
    if (iVar2 == 0) {
      FUN_0c3a1730(3,0x2cc0a8e4,_FUN_0c3a1ad4,0x84,_FUN_0c3a1ad0,_FUN_0c3a1acc,0x2cd054b0,0x2cc0b4e8
                  );
    }
    iVar1 = *(int *)(iVar2 + 0x84);
    if (iVar1 != 0) {
      iVar1 = FUN_0c9c1e5c(0x48);
      if (iVar1 != 0) {
        FUN_0c3a4884(iVar1,param_1,param_2);
      }
      FUN_0c3a4cd4((int *)(iVar2 + 0x84),iVar1);
      FUN_0c3a2844(iVar2,param_1,&UNK_0c3a16fd);
      if (param_2 == 0) {
        FUN_0c3a1730(3,0x2cc0a8e4,0x2cc0b630,0x94,0x2cc0b6ac,0x2cc0b654,0x2cd054b0,0x2cc0b640);
      }
      iVar2 = func_0x0c597140(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),0x2cc0b6ec);
      if (iVar2 == 0) {
        iVar2 = func_0x0c597140(*(undefined4 *)(param_2 + 8),0x2cc0b6fc);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        return iVar2;
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


