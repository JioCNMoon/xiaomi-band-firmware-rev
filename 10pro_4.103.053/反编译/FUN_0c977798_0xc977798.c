// FUN_0c977798 @ 0xc977798  (thumb)

undefined4 FUN_0c977798(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0x18);
  pcVar2 = *(code **)(*piVar1 + 8);
  if (param_1 != 0) {
    (*pcVar2)(piVar1,*(undefined1 *)(*(int *)(iRam2011c1d0 + 400) + 0x14),1,pcVar2,param_4);
  }
  else {
    (*pcVar2)();
  }
  piVar1 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0xc);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(iRam2011c1d0 + 400) + 0x10),param_1 == 0);
  return 0;
}


