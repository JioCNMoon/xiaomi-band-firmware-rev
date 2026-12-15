// FUN_0ca5d2b0 @ 0xca5d2b0  (thumb)

int FUN_0ca5d2b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  FUN_0ca53db0(*(undefined4 *)(iRam200b8060 + 0x74),0xca5d25d,&uStack_1c);
  iVar1 = FUN_0ca21648(param_1,&uStack_1c,&iStack_20);
  if (iVar1 == 0) {
    if ((iStack_20 == 0) || (*(int *)(iStack_20 + 4) == 0)) {
      iVar1 = -9;
    }
    else if (((param_2 == 0) || (*(int **)(param_2 + 8) == (int *)0x0)) ||
            ((*(char *)(iStack_20 + 1) != '\x02' && (**(int **)(param_2 + 8) == 0)))) {
      iVar1 = -0x16;
    }
    else {
      if ((*(int *)(iStack_20 + 8) == 0) ||
         (pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0x28), pcVar3 == (code *)0x0)) {
        FUN_0ca3dfe4(0x2ccfe484,0x5f,0);
        goto LAB_0ca5d330;
      }
      iVar1 = (*pcVar3)(iStack_20,param_2,param_3);
    }
    FUN_0ca0f3b8(uStack_1c);
  }
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  param_1 = iVar1;
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0ca5d330:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -param_1;
  return -1;
}


