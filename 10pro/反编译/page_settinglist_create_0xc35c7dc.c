// page_settinglist_create @ 0xc35c7dc  (FUN_0c3a2658)

void page_settinglist_create(undefined4 param_1,undefined4 param_2,byte param_3,undefined1 param_4)

{
  int iVar1;
  byte abStack_18 [4];
  undefined1 auStack_14 [8];
  
  abStack_18[0] = param_3;
  auStack_14[0] = param_4;
  iVar1 = func_0x0c3581d8(0x23,auStack_14);
  if (iVar1 == 0) {
    iVar1 = func_0x0c358284(0x66,abStack_18,1);
  }
  else {
    func_0x0c130d20(3,0x2cb6fc80);
    iVar1 = func_0x0c358284(0x66,abStack_18,1);
  }
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc58);
  }
  abStack_18[0] = abStack_18[0] | 100;
  iVar1 = func_0x0c3581d8(0x66,abStack_18);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc80);
  }
  uRam2010906c = 0;
  uRam20109070 = 0;
  uRam2010907c = 0;
  uRam20109080 = 1;
  uRam20109058 = 1;
  uRam20109084 = 1;
  func_0x0c130d20(6,0x2cb70438);
  return;
}


