// FUN_0c45805c @ 0xc45805c  (thumb)

undefined2 FUN_0c45805c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (iRam201102ec != 0) {
    iVar1 = func_0x0c4c9578();
    if (iRam201102ec == iVar1) {
      iVar1 = func_0x0c4c8a48(param_1);
      if (iVar1 != 0) {
        iVar3 = 0;
        do {
          puVar2 = (undefined4 *)func_0x0c4c7c90(param_1,iVar3);
          iVar3 = iVar3 + 1;
          if ((undefined *)*puVar2 == &UNK_0c517419) {
            return *(undefined2 *)(puVar2 + 1);
          }
        } while (iVar3 != iVar1);
      }
    }
    else {
      FUN_0c130d20(4,0x2cb9a404,0x2cb999d0,0x2cd20374);
    }
  }
  return 0;
}


