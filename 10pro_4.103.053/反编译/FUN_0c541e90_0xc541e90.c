// FUN_0c541e90 @ 0xc541e90  (thumb)

undefined4 FUN_0c541e90(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c543b0c();
  if (*(char *)(param_2 + 0xd) == '\0') {
    for (piVar3 = *(int **)(iVar1 + 0x1c4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      FUN_0ca4ef40(6,0,0x2cc2ad2c,0x2cdbb430,0x31d,piVar3[0xe],*(undefined1 *)((int)piVar3 + 0x45));
    }
LAB_0c541ed0:
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c543b0c();
    for (piVar3 = *(int **)(iVar1 + 0x1c4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c597140(piVar3[0xe],param_2 + 0xd);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc2ad2c,0x2cdbb430,0x318,piVar3[0xe],*(undefined1 *)((int)piVar3 + 0x45)
                    );
        goto LAB_0c541ed0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc2ac88,0x2cdbb430,0x315,param_2 + 0xd);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


