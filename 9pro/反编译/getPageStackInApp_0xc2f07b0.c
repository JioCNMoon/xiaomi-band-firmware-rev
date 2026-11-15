// getPageStackInApp @ 0xc2f07b0  (thumb)

int getPageStackInApp(void)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  FUN_0c2f052c();
  if (((*(char *)(*unaff_r5 + 1) != '\x02') ||
      ((unaff_r4 = FUN_0c2f04a8(*unaff_r5,unaff_r7 + 0xb,*unaff_r7), -1 < unaff_r4 &&
       (unaff_r4 = FUN_0c2f04a8(), -1 < unaff_r4)))) && (*(char *)(*unaff_r5 + 1) == '\x01')) {
    unaff_r4 = FUN_0c2f0604();
    if ((-1 < unaff_r4) &&
       (unaff_r4 = FUN_0c2f04a8(*unaff_r5,unaff_r7 + 0xb,*unaff_r7), -1 < unaff_r4)) {
      FUN_0c2f06e8(unaff_r5[1]);
      unaff_r4 = FUN_0c2f03a4();
    }
  }
  if (*(char *)(unaff_r6 + 1) == '\x01') {
    FUN_0c2f06e8();
  }
  return unaff_r4;
}


