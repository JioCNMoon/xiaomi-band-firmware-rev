// FUN_0c23e818 @ 0xc23e818  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c23e818(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  piVar1 = (int *)(*pcRam200c9af0)(0x20);
  if (piVar1 != (int *)0x0) {
    iVar2 = (*(code *)*_FUN_0c23e8a4)(param_3);
    if (iVar2 == 0) {
      (*pcRam200c9aec)(piVar1);
    }
    else {
      if (param_1 == 2) {
        piVar1[5] = *param_2;
        *piVar1 = iVar2;
        piVar1[4] = (int)(piVar1 + 6);
        piVar1[2] = 2;
        piVar1[6] = (int)(piVar1 + 5);
        piVar1[1] = 0;
        piVar1[7] = 0;
        piVar1[3] = 4;
        uVar3 = FUN_0c23e744(piVar1,param_4,4,0,uVar3);
        (*pcRam200c9aec)(iVar2);
        (*pcRam200c9aec)(piVar1);
        return uVar3;
      }
      (*pcRam200c9aec)();
      (*pcRam200c9aec)(piVar1);
    }
  }
  return 0;
}


