// FUN_0c663ca4 @ 0xc663ca4  (thumb)

void FUN_0c663ca4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,piVar2[3],0,4,param_4);
      iVar1 = *piVar2;
    }
    FUN_0c661320(iVar1);
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uRam20106e94 = 0;
  }
  return;
}


