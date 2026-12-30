// FUN_0c536668 @ 0xc536668  (thumb)

void FUN_0c536668(undefined4 param_1,int param_2)

{
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    uStack_14 = CONCAT13(uStack_14._3_1_,0x660000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0x6666);
    func_0x0c4c7b10(param_1,uStack_14,0);
    if (cRam20119aac == '\0') {
      func_0x0c4c8900(param_1,0);
      return;
    }
  }
  else if (cRam20119aac == '\0') {
    func_0x0c4c7b10(param_1,0x666666);
  }
  else {
    func_0x0c4c7b10(param_1,0xd84ff,0);
  }
  func_0x0c4c8900(param_1,0xff,0);
  return;
}


