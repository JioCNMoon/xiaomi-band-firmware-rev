// border_side @ 0xc3b4730  (thumb)

void border_side(int param_1)

{
  if ((*(char *)(param_1 + 8) == '#') && (cRam200d6810 == '\0')) {
    cRam200d6810 = 1;
    if (*(int *)(param_1 + 4) != 0) {
      border_opa();
    }
    cRam200d6810 = '\0';
  }
  return;
}


