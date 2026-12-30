// nfc_timeout_timer_cb @ 0xc7dd84c  (thumb)

undefined4
nfc_timeout_timer_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0c7de970(*(undefined4 *)(param_1 + 4),0,param_3,param_4,param_4);
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    if (*(code **)(*piVar4 + 4) != (code *)&UNK_0c89dee1) {
      (**(code **)(*piVar4 + 4))(piVar4);
      return 0;
    }
    *piVar4 = 0x2cda6a44;
    if (piVar4[5] != 0) {
      piVar3 = (int *)piVar4[4];
      piVar1 = *(int **)(piVar4[3] + 4);
      *(int **)(*piVar3 + 4) = piVar1;
      *piVar1 = *piVar3;
      piVar4[5] = 0;
      while (piVar3 != piVar4 + 3) {
        piVar1 = (int *)piVar3[1];
        FUN_0c688864(piVar3,0xc);
        piVar3 = piVar1;
      }
    }
    *piVar4 = 0x2cda6a18;
    if (((int *)piVar4[2] != (int *)0x0) && (iVar2 = piVar4[1], iVar2 != 0)) {
      *(int *)piVar4[2] = iVar2;
      *(int *)(iVar2 + 4) = piVar4[2];
    }
    FUN_0c688864(piVar4,0x8c);
  }
  return 0;
}


