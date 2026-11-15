//  @ 0xc3cdad8  (thumb)

void FUN_0c3cdad8(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  piVar2 = (int *)FUN_0c3c6a1e();
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)func_0x0c1d7e94(unaff_r4 + 0xc);
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)unaff_r5;
      *(short *)(unaff_r4 + 4) = *(short *)(unaff_r4 + 4) + 1;
      *(short *)(*(int *)(unaff_r4 + 8) + 2) = *(short *)(*(int *)(unaff_r4 + 8) + 2) + 1;
      goto LAB_0c3cdaf0;
    }
  }
  else {
    while ((piVar4 = *(int **)(unaff_r4 + 0x14), piVar3 = piVar2, piVar4 != (int *)0x0 &&
           (piVar3 = piVar4, piVar2 != piVar4))) {
      if (*piVar4 != 0) {
        *(int *)(unaff_r7 + 4) = *piVar4;
        func_0x0c468aec();
        FUN_0c3c9ec8(*(undefined4 *)(unaff_r7 + 4));
        FUN_0c3c6a58();
      }
    }
LAB_0c3cdaf0:
    if (*piVar3 != 0) {
      FUN_0c3c9f4c();
      FUN_0c3cd5d0();
      goto LAB_0c3cdb3a;
    }
  }
  func_0x0c06b0e8(4,0x2c7500c5,0x2c74ea2c,0x2c7508ed);
LAB_0c3cdb3a:
  if (unaff_r5[0xb] != 0) {
    func_0x0c269430();
  }
  do {
    if ((code *)unaff_r5[0xc] != (code *)0x0) {
      (*(code *)unaff_r5[0xc])(unaff_r5,0x14);
      return;
    }
    unaff_r5 = (int *)*unaff_r5;
  } while (unaff_r5 != (int *)0x0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3cdc04);
  (*pcVar1)();
}


