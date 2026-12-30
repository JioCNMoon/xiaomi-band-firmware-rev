// FUN_0c357070 @ 0xc357070  (thumb)

void FUN_0c357070(int param_1)

{
  uRam20108fec = 0xf;
  uRam20109021 = 0;
  if (*(char *)(param_1 + 0x38) != '\0') {
    uRam20108fee = 0;
    uRam20108ff8 = 0;
    uRam2010900a = 0;
    uRam20109010 = 0;
    uRam20109002 = 0x30;
  }
  if (*(char *)(param_1 + 0x74) != '\0') {
    uRam20108ff2 = 0;
    uRam20108ffc = 0;
    uRam2010900b = 0;
    uRam20109004 = 0x30;
    uRam20109014 = 0;
  }
  if (*(char *)(param_1 + 0xb0) != '\0') {
    uRam20108ff4 = 0;
    uRam20108ffe = 0;
    uRam2010900c = 0;
    uRam20109006 = 0x30;
    uRam20109018 = 0;
  }
  if (*(char *)(param_1 + 0xec) != '\0') {
    uRam20108ff6 = 0;
    uRam20109000 = 0;
    uRam2010900d = 0;
    uRam20109008 = 0x30;
    uRam2010901c = 0;
  }
  breath_tag(0x20108fec);
  FUN_0c354920(0x1b,0x10);
  FUN_0c354920(0x38,1);
  FUN_0c354920(0x60,0x34);
  FUN_0c354920(0x5c,2);
  FUN_0c354960(1);
  FUN_0c354920(0x5c,0);
  FUN_0c354960(1);
  return;
}


