// FUN_0c6634bc @ 0xc6634bc  (thumb)

void FUN_0c6634bc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)func_0x0c596910(0x48);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc59350,0x2cdcbbfc);
  }
  else {
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = FUN_0c661228();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      piVar1[1] = param_2;
      puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x50))(iVar2,&UNK_0c663755,param_2,piVar1);
      piVar1[3] = (int)puVar3;
      if ((puVar3 != (undefined4 *)0x0) && (iVar2 = func_0x0c595db0(*puVar3), iVar2 != 0)) {
        FUN_0c663344(piVar1,iVar2);
      }
      FUN_0c663428(piVar1);
      *(undefined1 *)(piVar1 + 4) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c663514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x48))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc59350,0x2cdcbbfc);
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


