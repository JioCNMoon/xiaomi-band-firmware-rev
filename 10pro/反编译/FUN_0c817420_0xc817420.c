// FUN_0c817420 @ 0xc817420  (thumb)

undefined4 FUN_0c817420(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 extraout_r1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = *(int **)(param_1 + 8);
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 != piVar1) {
    iVar3 = *(int *)(param_1 + 4);
    uVar6 = param_4;
    if (iVar3 == 0) {
      do {
        piVar2 = piVar1 + 1;
        iVar3 = *piVar1;
        FUN_0c7f96c0(iVar3,param_2,param_3,param_4,uVar6);
        param_4 = (uint)*(byte *)(iVar3 + 0x30);
        param_2 = extraout_r1;
        piVar1 = piVar2;
      } while (piVar4 != piVar2);
    }
    else {
      do {
        piVar2 = piVar1 + 1;
        iVar5 = *piVar1;
        FUN_0c7f96c0(iVar5);
        if (4 < *(byte *)(iVar5 + 0x30)) {
          FUN_0c81aa40(iVar3,iVar5);
        }
        piVar1 = piVar2;
      } while (piVar4 != piVar2);
    }
  }
  FUN_0c81abd0(*(undefined4 *)(param_1 + 4));
  FUN_0c14b654(*(int *)(param_1 + 4) + 0x124);
  return 0;
}


