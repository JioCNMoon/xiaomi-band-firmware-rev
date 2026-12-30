// FUN_0c342954 @ 0xc342954  (thumb)

undefined4 FUN_0c342954(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r8;
  
  if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
    FUN_0c130d20(6,0x2cb698ac);
  }
  J03n(unaff_r4 + 0x60);
  cVar1 = *(char *)(unaff_r4 + 0x480);
  if (*(int *)(unaff_r4 + 0xec) == 2) {
    if (cVar1 == '\x05') {
      FUN_0c12a83c();
      cVar1 = *(char *)(unaff_r4 + 0x5e0);
      goto joined_r0x0c3429c0;
    }
  }
  else if (*(int *)(unaff_r4 + 0xec) == 1) {
    if (cVar1 == '\x01') {
      FUN_0c12a83c();
      cVar1 = *(char *)(unaff_r4 + 0x5e0);
    }
    else {
      if (cVar1 != '\x06') {
        if (cVar1 == '\x02') {
          FUN_0c12a83c();
          if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
            FUN_0c130d20(6,0x2cb698ac);
          }
          FUN_0c342438();
          if (unaff_r8 != 0) {
            return 0;
          }
          FUN_0c12a83c();
          if (*(char *)(unaff_r4 + 0x5e0) != '\0') {
            FUN_0c130d20(6,0x2cb698ac);
          }
          (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x50))();
          (**(code **)(*(int *)(unaff_r4 + 0x5ac) + 0x18))();
          *(undefined4 *)(unaff_r4 + 0x548) = 0;
          *(undefined1 *)(unaff_r4 + 0x480) = 0;
          return 0;
        }
        goto LAB_0c342980;
      }
      FUN_0c12a83c();
      cVar1 = *(char *)(unaff_r4 + 0x5e0);
    }
joined_r0x0c3429c0:
    if (cVar1 != '\0') {
      FUN_0c130d20(6,0x2cb698ac);
    }
    FUN_0c342438();
    return 0;
  }
LAB_0c342980:
  FUN_0c12a83c();
  if (*(char *)(unaff_r4 + 0x5e0) == '\0') {
    return 0;
  }
  FUN_0c130d20(6,0x2cb698ac);
  return 0;
}


