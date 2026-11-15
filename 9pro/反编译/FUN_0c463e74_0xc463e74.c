//  @ 0xc463e74  (thumb)

void FUN_0c463e74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uStack_1a;
  char acStack_19 [5];
  
  acStack_19[0] = (char)((uint)param_2 >> 8);
  func_0x0c483584();
  if (acStack_19[0] != '\0') {
    func_0x0c0568c6(param_1,0x7c,acStack_19,1);
  }
  uStack_1a = (undefined1)param_2;
  func_0x0c0568c6(param_1,0x7d,&uStack_1a,1);
  func_0x0c06e82c(10);
  func_0x0c056afc(param_1,0x7e,param_3,1);
  func_0x0c06e82c(10);
  if (acStack_19[0] != '\0') {
    uStack_1a = 0;
    func_0x0c0568c6(param_1,0x7c,acStack_19,1);
  }
  func_0x0c478c18(param_1);
  return;
}


