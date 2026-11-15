// app_data_update @ 0xc35c6fe  (FUN_0c3a2658)

uint app_data_update(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_r3;
  int iVar4;
  byte abStack_14 [4];
  
  iVar4 = 5;
  abStack_14[0] = (byte)in_r3;
  do {
    iVar1 = func_0x0c358284(0,abStack_14,1);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb70320);
    }
    else {
      in_r3 = (uint)abStack_14[0];
      if (in_r3 == 0x73) goto LAB_0c35c74e;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (in_r3 != 0x73) {
    if (in_r3 == 0x74) {
      func_0x0c130d20(6,0x2cb70370,0x74);
      return 0x74;
    }
    if (in_r3 == 0x75) {
      uVar2 = 6;
      uVar3 = 0x2cb7039c;
    }
    else {
      uVar2 = 3;
      uVar3 = 0x2cb703c8;
    }
    func_0x0c130d20(uVar2,uVar3,in_r3);
    return in_r3;
  }
LAB_0c35c74e:
  func_0x0c130d20(6,0x2cb7033c,0x73);
  return 0x73;
}


