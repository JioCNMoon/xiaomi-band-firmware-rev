/* CURLOPT_SSH_KNOWNHOSTS @ 0xc935eb0 */

undefined4 CURLOPT_SSH_KNOWNHOSTS(int param_1,int *param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  int *piVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    piVar2 = *(int **)(param_1 + 0x270);
    if (piVar2 != param_2) {
      uVar1 = func_0x0c8c904c();
      return uVar1;
    }
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
    *(undefined4 *)(unaff_r4 + 0x270) = 0;
  }
  else {
    (**(code **)(*unaff_r5 + 0x20))();
    *(undefined4 *)(unaff_r4 + 0x26c) = 0;
  }
  return 0;
}

