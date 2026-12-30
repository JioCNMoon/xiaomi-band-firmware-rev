// FUN_0c56d536 @ 0xc56d536  (thumb)

void FUN_0c56d536(int param_1)

{
  if (**(char **)(param_1 + 8) == '\0') {
    if ((cRam2011d188 == '\x02') && (cRam2011d18e == '\x01')) {
      cRam2011d188 = cRam2011d18e;
    }
    cRam2011d18e = '\x02';
  }
  else {
    cRam2011d18e = cRam2011d188;
    cRam2011d188 = '\x02';
  }
  FUN_0c5685f0(0x2011d188,7);
  FUN_0c56d2fc(2);
  return;
}


