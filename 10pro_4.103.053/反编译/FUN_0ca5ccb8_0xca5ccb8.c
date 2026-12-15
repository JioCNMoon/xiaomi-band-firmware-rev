// FUN_0ca5ccb8 @ 0xca5ccb8  (thumb)

int FUN_0ca5ccb8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0ca21648(param_1,auStack_1c,&iStack_20);
  if (iVar1 == 0) {
    if ((iStack_20 == 0) || (*(int *)(iStack_20 + 4) == 0)) {
      FUN_0ca0f3b8(auStack_1c[0]);
      iVar1 = 9;
      goto LAB_0ca5cd12;
    }
    if (((param_2 != 0) && (param_3 != (int *)0x0)) && (*param_3 != 0)) {
      if (*(int *)(iStack_20 + 8) != 0) {
        pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0x14);
        if (pcVar3 == (code *)0x0) {
          FUN_0ca0f3b8(auStack_1c[0]);
          iVar1 = 0x5f;
          goto LAB_0ca5cd12;
        }
        iVar1 = (*pcVar3)(iStack_20,param_2,param_3);
        FUN_0ca0f3b8(auStack_1c[0]);
        goto LAB_0ca5ccce;
      }
      FUN_0ca3dfe4(0x2ccfe3d4,0x67);
    }
    FUN_0ca0f3b8(auStack_1c[0]);
    iVar1 = 0x16;
  }
  else {
LAB_0ca5ccce:
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar1 = -iVar1;
  }
LAB_0ca5cd12:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return -1;
}


