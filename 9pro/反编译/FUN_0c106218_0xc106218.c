// FUN_0c106218 @ 0xc106218  (thumb)

int FUN_0c106218(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  while( true ) {
    iVar4 = param_1[1];
    if (param_2 == 0) {
      if (9 < iVar4 - 0x30U) {
        return iVar3;
      }
    }
    else {
      iVar1 = SeApi_Stack_Init_upper_layer(iVar4);
      if (iVar1 == 0) {
        return iVar3;
      }
    }
    iVar1 = param_1[2];
    if (199 < iVar1) break;
    param_1[2] = iVar1 + 1;
    *(char *)((int)param_1 + iVar1 + 0xc) = (char)iVar4;
    uVar2 = FUN_0c069f52(*param_1);
    iVar3 = iVar3 + 1;
    param_1[1] = uVar2;
  }
  *(undefined1 *)(param_1 + 3) = 0;
  return iVar3;
}


