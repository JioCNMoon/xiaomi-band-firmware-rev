// FUN_0c755fbc @ 0xc755fbc  (thumb)

undefined4 FUN_0c755fbc(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uStack_19;
  
  iVar1 = FUN_0c754fd0();
  FUN_0c72a0f0(0x2cc8190c,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
               ,param_1[8]);
  if ((iVar1 != 0) && (iVar2 = FUN_0c72abf0(0x2013c134,iVar1), iVar2 != 0)) {
    uStack_19 = 0;
    iVar2 = FUN_0c72ad7c(iVar2 + 0x10,0,1,&uStack_19);
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 8);
      if (param_1[8] == '\0') {
        FUN_0c752114(*(undefined4 *)(iVar5 + 4));
        piVar3 = (int *)ctrl_data_init(4);
        *piVar3 = iVar1;
        uVar4 = FUN_0c7520e4(3000,&UNK_0c8149b5,piVar3,0x2cc81960);
        *(undefined4 *)(iVar5 + 4) = uVar4;
        return 0;
      }
      FUN_0c752114(*(undefined4 *)(iVar5 + 4));
      if ((*(char *)(iVar5 + 1) != '\x04') && (pcRam2013c164 != (code *)0x0)) {
        (*pcRam2013c164)(iVar1,4);
      }
      FUN_0c72ad28(iVar1 + 0x10,iVar2);
      status_init(*(undefined4 *)(iVar2 + 8));
      status_init(iVar2 + -8);
      FUN_0c754850(iVar1,0);
    }
  }
  return 0;
}


