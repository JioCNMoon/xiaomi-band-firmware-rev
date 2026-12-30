// FUN_0c1150c4 @ 0xc1150c4  (thumb)

void FUN_0c1150c4(int param_1)

{
  char cVar1;
  bool bVar2;
  
  if ((cRam200bc1ed == '\0') ||
     ((*(char *)(param_1 + 0xc) == '\x01' &&
      (cVar1 = cRam200bc1ed + -1, bVar2 = cRam200bc1ed == '\x01', cRam200bc1ed = cVar1, bVar2)))) {
    read_normal_widget_sort();
  }
  return;
}


