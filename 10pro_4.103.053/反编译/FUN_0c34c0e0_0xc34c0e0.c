// FUN_0c34c0e0 @ 0xc34c0e0  (thumb)

undefined4 FUN_0c34c0e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_0c348094(uRam20101c48,0xc34be69,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *param_2 = param_3;
  iVar1 = FUN_0c34c004(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca5cf98(*(undefined4 *)(param_1 + 0x34),param_2,0x2dc,0);
    if (iVar1 == 0) {
LAB_0c34c178:
      FUN_0c353168(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
      return 0xffffffff;
    }
    if (-1 < iVar1) {
      if (iVar1 == 0x2dc) {
        return 0;
      }
      goto LAB_0c34c10a;
    }
    piVar2 = (int *)FUN_0ca40254();
    if ((*piVar2 != 4) && (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb)) goto LAB_0c34c178;
  }
  iVar1 = 0;
LAB_0c34c10a:
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)FUN_0ca57fd4(0x2e8);
    if (piVar2 == (int *)0x0) {
      return 3;
    }
    piVar4 = *(int **)(param_1 + 0x54);
    *piVar2 = param_1 + 0x50;
    piVar2[1] = (int)piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(param_1 + 0x54) = piVar2;
    func_0x0c595e30(piVar2 + 3,param_2,0x2dc);
    uVar3 = *(undefined4 *)(param_1 + 4);
    piVar2[2] = iVar1;
    FUN_0c353124(uVar3,3);
  }
  return 0;
}


