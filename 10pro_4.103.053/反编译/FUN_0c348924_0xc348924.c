// FUN_0c348924 @ 0xc348924  (thumb)

int FUN_0c348924(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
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
        *puVar2 = param_3;
        puVar2[1] = param_4;
        *(undefined2 *)(puVar2 + 2) = param_2;
        *param_1 = (int)puVar2;
        iVar1 = FUN_0c27b974(param_1,0xc3486dd,0xc348729);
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


