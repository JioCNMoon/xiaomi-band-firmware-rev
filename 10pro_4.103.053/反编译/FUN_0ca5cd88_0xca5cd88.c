// FUN_0ca5cd88 @ 0xca5cd88  (thumb)

int FUN_0ca5cd88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0ca21648(param_1,auStack_1c,&iStack_20);
  if (iVar1 != 0) {
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar1 = -iVar1;
    goto LAB_0ca5cde4;
  }
  if (iStack_20 == 0) {
    FUN_0ca3dfe4(0x2ccfe3fc,0x4b,0);
LAB_0ca5cdfa:
    FUN_0ca3dfe4(0x2ccfe3fc,0x57);
  }
  else if (*(int *)(iStack_20 + 4) != 0) {
    if (*(int *)(iStack_20 + 8) != 0) {
      pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0x18);
      if (pcVar3 == (code *)0x0) {
        FUN_0ca0f3b8(auStack_1c[0]);
        iVar1 = 0x5f;
      }
      else {
        iVar1 = (*pcVar3)(iStack_20,param_2);
        if (-1 < iVar1) {
          *(byte *)(*(int *)(iStack_20 + 4) + 0x30) =
               *(byte *)(*(int *)(iStack_20 + 4) + 0x30) | 0x10;
          FUN_0ca0f3b8(auStack_1c[0]);
          return iVar1;
        }
        FUN_0ca0f3b8(auStack_1c[0]);
        iVar1 = -iVar1;
      }
      goto LAB_0ca5cde4;
    }
    goto LAB_0ca5cdfa;
  }
  FUN_0ca0f3b8(auStack_1c[0]);
  iVar1 = 0x16;
LAB_0ca5cde4:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


