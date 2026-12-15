// FUN_0c83206c @ 0xc83206c  (thumb)

void FUN_0c83206c(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    uStack_14 = CONCAT13(uStack_14._3_1_,0x660000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0x6666);
    func_0x0c597760(param_1,uStack_14,0);
    if (cRam20115ae8 == '\0') {
      uVar1 = 0;
      goto SUB_0c597208;
    }
  }
  else if (cRam20115ae8 == '\0') {
    func_0x0c597760(param_1,0x666666);
  }
  else {
    func_0x0c597760(param_1,0x4788ff,0);
  }
  uVar1 = 0xff;
SUB_0c597208:
  (*(code *)0x2c58d5)(param_1,uVar1,0);
  return;
}


