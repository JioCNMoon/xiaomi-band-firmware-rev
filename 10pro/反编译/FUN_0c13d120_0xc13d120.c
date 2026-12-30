// FUN_0c13d120 @ 0xc13d120  (thumb)

int FUN_0c13d120(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c10ace8(param_1,&uStack_1c,&iStack_20);
  if (iVar1 != 0) {
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar1 = -iVar1;
    goto LAB_0c13d194;
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + 4) != 0)) {
    if (param_2 == 0) {
      FUN_0c0f979c(uStack_1c);
      iVar1 = 0xe;
      goto LAB_0c13d194;
    }
    if (*(int *)(iStack_20 + 8) != 0) {
      pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0xc);
      if (pcVar3 == (code *)0x0) {
        FUN_0c0f979c(uStack_1c);
        iVar1 = 0x5f;
      }
      else {
        iVar1 = (*pcVar3)(iStack_20,param_2,param_3);
        if (-1 < iVar1) {
          *(byte *)(*(int *)(iStack_20 + 4) + 0x24) =
               *(byte *)(*(int *)(iStack_20 + 4) + 0x24) | 0x20;
          FUN_0c0f979c(uStack_1c);
          return iVar1;
        }
        FUN_0c0f979c(uStack_1c);
        iVar1 = -iVar1;
      }
      goto LAB_0c13d194;
    }
    FUN_0c124180(0x2cb2b048,100);
  }
  FUN_0c0f979c(uStack_1c);
  iVar1 = 9;
LAB_0c13d194:
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = iVar1;
  return -1;
}


