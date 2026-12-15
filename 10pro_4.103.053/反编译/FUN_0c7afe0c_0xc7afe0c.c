// FUN_0c7afe0c @ 0xc7afe0c  (thumb)

void FUN_0c7afe0c(void)

{
  int iVar1;
  
  if (((piRam2011208c != (int *)0x0) && (*piRam2011208c != 0)) && (piRam2011208c[1] != 0)) {
    (**(code **)(piRam2011208c[1] + 0x74))();
    iVar1 = *(int *)(*piRam2011208c + 0x50);
    if (iVar1 != 0) {
      func_0x0c596470(iVar1);
      if (*(char *)(*piRam2011208c + 0x46) == '\0') {
        func_0x0c596148(iVar1);
        (**(code **)(piRam2011208c[1] + 0x5c))(piRam2011208c[1],3);
        (**(code **)(piRam2011208c[1] + 0x1dc))();
        iVar1 = *piRam2011208c;
        if (*(char *)(iVar1 + 0x54) == '\0') {
          (**(code **)(piRam2011208c[1] + 0x84))(piRam2011208c[1],1);
          iVar1 = *piRam2011208c;
        }
        *(undefined1 *)(iVar1 + 0x46) = 1;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde491c);
  return;
}


