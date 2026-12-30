// FUN_0c487db8 @ 0xc487db8  (thumb)

void FUN_0c487db8(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (*param_3 == '\x02') {
    piVar2 = *(int **)(param_3 + 0x10);
    iVar1 = *piVar2;
    if (iVar1 == 4) {
      FUN_0c130d20(6,0x2cba7420,0x2cba699c,0x2cd23e68,piVar2[1]);
      FUN_0c48a2b8(piVar2[1]);
    }
    else {
      if (iVar1 != 3) {
        FUN_0c130d20(6,0x2cba747c,0x2cba699c,0x2cd23e68,iVar1);
        return;
      }
      FUN_0c130d20(6,0x2cba744c,0x2cba699c,0x2cd23e68,piVar2[1]);
    }
  }
  else {
    if (param_2 != 0) {
      FUN_0c130d20(3,0x2cba74a4,0x2cba699c,0x2cd23e68,param_2);
      return;
    }
    FUN_0c130d20(6,0x2cba74d0,0x2cba699c,0x2cd23e68,*(undefined4 *)(param_3 + 4),0);
    FUN_0c48a1e8(param_4,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4));
  }
  return;
}


