// edit_box_res @ 0xc357074  (FUN_0c3a2658)

void edit_box_res(int param_1,undefined1 param_2,undefined4 param_3)

{
  uRam20109021 = (undefined1)param_3;
  if (*(char *)(param_1 + 0x38) != '\0') {
    uRam20109002 = 0x30;
    uRam20108fee = param_3;
    uRam20108ff8 = param_3;
    uRam2010900a = uRam20109021;
    uRam20109010 = param_3;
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
  uRam20108fec = param_2;
  breath_tag(0x20108fec);
  FUN_0c354920(0x1b,0x10);
  FUN_0c354920(0x38,1);
  FUN_0c354920(0x60,0x34);
  FUN_0c354920(0x5c,2);
  func_0x0c354960(1);
  FUN_0c354920(0x5c,0);
  func_0x0c354960(1);
  return;
}


