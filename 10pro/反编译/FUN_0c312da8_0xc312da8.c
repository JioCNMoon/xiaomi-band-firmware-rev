// FUN_0c312da8 @ 0xc312da8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c312da8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c311e88();
  if (*(char *)(param_1 + 0xd) == '\0') {
    for (piVar3 = *(int **)(iVar1 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      FUN_0c130d20(6,0x2cb5b610,0x2cd00a5c,0x166,piVar3[5],*(undefined1 *)((int)piVar3 + 0x19));
    }
LAB_0c312de0:
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c311e88();
    for (piVar3 = *(int **)(iVar1 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c4c9518(piVar3[5],param_1 + 0xd);
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cb5b610,0x2cd00a5c,0x161,piVar3[5],*(undefined1 *)((int)piVar3 + 0x19));
        goto LAB_0c312de0;
      }
    }
    FUN_0c130d20(3,_FUN_0c312e3c,0x2cd00a5c,0x15e,param_1 + 0xd);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


