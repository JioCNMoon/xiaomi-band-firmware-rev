// FUN_0c36b7b0 @ 0xc36b7b0  (thumb)

int FUN_0c36b7b0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cbc2518,0x2cda1b50);
  puVar2 = puRam200d40ec;
  *param_3 = 0x200d40e8;
  param_3[1] = puVar2;
  *puRam200d40ec = param_3;
  puRam200d40ec = param_3;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa550,0x2cd9f904);
    }
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c278624();
    if (iVar1 == 0) {
      iVar1 = FUN_0c278a10(param_1);
      if (iVar1 != 0) {
        iVar1 = FUN_0c367338(3);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfa594,0x2cd9f904);
        }
        return 0;
      }
      puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = FUN_0c367338(3);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfa5b8,0x2cd9f904);
        }
        iVar1 = -0xc;
      }
      else {
        *puVar2 = &UNK_0c36c20d;
        puVar2[1] = 0;
        *(undefined2 *)(puVar2 + 2) = 0x800;
        *param_1 = puVar2;
        iVar1 = FUN_0c27b974(param_1,&UNK_0c3486dd,&UNK_0c348729);
        if (iVar1 == 0) {
          return 0;
        }
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfa5dc,0x2cd9f904,iVar1);
        }
        *param_1 = 0;
        FUN_0ca57f88(puVar2);
      }
    }
    else {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfa56c,0x2cd9f904,param_1);
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}


