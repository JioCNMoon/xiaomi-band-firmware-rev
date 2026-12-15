// FUN_0cb8a2c4 @ 0xcb8a2c4  (thumb)

undefined4 FUN_0cb8a2c4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uStack_19;
  
  iVar1 = FUN_0cb892ac();
  FUN_0cb5f1e4(0x2cd7383c,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
               ,param_1[8]);
  if ((iVar1 != 0) && (iVar2 = FUN_0cb5fbc8(0x2014f7cc,iVar1), iVar2 != 0)) {
    uStack_19 = 0;
    iVar2 = FUN_0cb5fd54(iVar2 + 0x10,0,1,&uStack_19);
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 8);
      if (param_1[8] == '\0') {
        FUN_0cb862d8(*(undefined4 *)(iVar5 + 4));
        piVar3 = (int *)FUN_0cbb5f3c(4);
        *piVar3 = iVar1;
        uVar4 = FUN_0cb862a8(3000,0xcb88c85,piVar3,0x2cd73890);
        *(undefined4 *)(iVar5 + 4) = uVar4;
        return 0;
      }
      FUN_0cb862d8(*(undefined4 *)(iVar5 + 4));
      if ((*(char *)(iVar5 + 1) != '\x04') && (pcRam2014f7fc != (code *)0x0)) {
        (*pcRam2014f7fc)(iVar1,4);
      }
      FUN_0cb5fd00(iVar1 + 0x10,iVar2);
      FUN_0cbb5f4c(*(undefined4 *)(iVar2 + 8));
      FUN_0cbb5f4c(iVar2 + -8);
      FUN_0cb88b10(iVar1,0);
    }
  }
  return 0;
}


