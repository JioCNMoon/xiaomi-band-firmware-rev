// FUN_0c9364fc @ 0xc9364fc  (thumb)

void FUN_0c9364fc(int param_1)

{
  if (*(char *)(param_1 + 0x90) != '\x02') {
    return;
  }
  FUN_0ca4ef40(4,0,0x2cce1f90);
  if (iRam2011b380 != 0) {
    *(undefined1 *)(iRam2011b380 + 0x12) = 1;
  }
  return;
}


