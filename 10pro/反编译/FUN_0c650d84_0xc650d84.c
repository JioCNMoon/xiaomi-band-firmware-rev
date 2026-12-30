// FUN_0c650d84 @ 0xc650d84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c650d84(int *param_1)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int *unaff_r5;
  bool bVar3;
  undefined4 in_cr2;
  undefined4 in_cr5;
  
  if (unaff_r4 < 0xd4) {
    coprocessor_movefromRt(0xc,4,2,in_cr5,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2 = (int *)param_1[1];
  if (unaff_r4 != 0xd4) {
    do {
      iVar1 = *param_1;
      *piVar2 = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      aod_alarm_cb();
      bVar3 = piVar2 != unaff_r5;
      param_1 = piVar2;
      piVar2 = (int *)piVar2[1];
    } while (bVar3);
  }
  return 0;
}


