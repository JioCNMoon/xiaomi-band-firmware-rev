// FUN_0c2ee414 @ 0xc2ee414  (thumb)

void FUN_0c2ee414(undefined4 *param_1)

{
  char cVar1;
  undefined1 auStack_14 [2];
  short sStack_12;
  
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 == '\x01') {
    FUN_0c1b9f2c(uRam200bf388,auStack_14);
    sRam200d2f5e = sStack_12;
  }
  else if (cVar1 == '\x02') {
    FUN_0c1b9f2c(uRam200bf388,auStack_14);
    if (5 < (int)sRam200d2f5e - (int)sStack_12) {
      FUN_0c2ee3b0(*param_1);
    }
  }
  else if (cVar1 == '#') {
    uRam200d296c = 0;
    FUN_0c09996e(0x200d3000);
  }
  return;
}


