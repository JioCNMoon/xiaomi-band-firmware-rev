// FUN_0c270726 @ 0xc270726  (thumb)

int FUN_0c270726(int param_1)

{
  undefined4 *unaff_r5;
  int unaff_r6;
  char *unaff_r8;
  int unaff_r10;
  
  if (param_1 != 0) goto LAB_0c27063e;
  if (*unaff_r8 == '\x04') {
    if (unaff_r10 == 0) {
      unaff_r6 = FUN_0c252040();
    }
    else {
LAB_0c270684:
      unaff_r6 = FUN_0c252040();
    }
    if (unaff_r6 != 0) goto LAB_0c27063e;
  }
  else if (unaff_r10 != 0) goto LAB_0c270684;
  unaff_r6 = FUN_0c2522a4();
  if ((((unaff_r6 == 0) && (unaff_r6 = FUN_0c252340(), unaff_r6 == 0)) &&
      (unaff_r6 = FUN_0c2522dc(), unaff_r6 == 0)) && (unaff_r6 = FUN_0c252008(), unaff_r6 == 0)) {
    return 0;
  }
LAB_0c27063e:
  FUN_0c251e8c(*unaff_r5);
  *unaff_r5 = 0;
  return unaff_r6;
}


