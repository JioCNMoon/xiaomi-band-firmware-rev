// FUN_0ca5ca48 @ 0xca5ca48  (thumb)

int FUN_0ca5ca48(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca21648(param_1,&uStack_1c,&iStack_20);
  if (iVar1 != 0) {
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar1 = -iVar1;
    goto LAB_0ca5cabc;
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + 4) != 0)) {
    if (param_2 == 0) {
      FUN_0ca0f3b8(uStack_1c);
      iVar1 = 0xe;
      goto LAB_0ca5cabc;
    }
    if (*(int *)(iStack_20 + 8) != 0) {
      pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0xc);
      if (pcVar3 == (code *)0x0) {
        FUN_0ca0f3b8(uStack_1c);
        iVar1 = 0x5f;
      }
      else {
        iVar1 = (*pcVar3)(iStack_20,param_2,param_3);
        if (-1 < iVar1) {
          *(byte *)(*(int *)(iStack_20 + 4) + 0x30) =
               *(byte *)(*(int *)(iStack_20 + 4) + 0x30) | 0x20;
          FUN_0ca0f3b8(uStack_1c);
          return iVar1;
        }
        FUN_0ca0f3b8(uStack_1c);
        iVar1 = -iVar1;
      }
      goto LAB_0ca5cabc;
    }
    FUN_0ca3dfe4(0x2ccfe368,100);
  }
  FUN_0ca0f3b8(uStack_1c);
  iVar1 = 9;
LAB_0ca5cabc:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


