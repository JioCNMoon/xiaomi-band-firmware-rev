// FUN_0c97779a @ 0xc97779a  (thumb)

undefined4 FUN_0c97779a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0x18);
  pcVar2 = *(code **)(*piVar1 + 8);
  if (param_3 != 0) {
    (*pcVar2)(piVar1,*(undefined1 *)(*(int *)(iRam2011c1d0 + 400) + 0x14),1,pcVar2,param_4);
  }
  else {
    (*pcVar2)();
  }
  piVar1 = *(int **)(*(int *)(iRam2011c1d0 + 400) + 0xc);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(iRam2011c1d0 + 400) + 0x10),param_3 == 0);
  return 0;
}


