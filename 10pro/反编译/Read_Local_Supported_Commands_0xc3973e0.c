// Read_Local_Supported_Commands @ 0xc3973e0  (FUN_0c3a2658)

void Read_Local_Supported_Commands(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [36];
  
  func_0x0c4c8980(auStack_38,0,0x20);
  func_0x0c31adb0(0x2cb6006c,auStack_38,0);
  func_0x0c130d20(6,0x2cb76f34,0x2cb767a4,auStack_38);
  iVar1 = func_0x0c130c48(auStack_38,0x2cb60098,7);
  if (iVar1 == 0) {
    func_0x0c395894(param_1,1,0x2cb76f48,7,0);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x2e0);
    if ((uVar2 & 2) == 0) {
      func_0x0c395894(param_1,1,0x2cb76f54,3,0);
    }
    else if ((uVar2 & 8) == 0) {
      func_0x0c395894(param_1,2,0x2cb76f54,3,0);
    }
    else if ((uVar2 & 0x20) == 0) {
      func_0x0c395894(param_1,3,0x2cb76f54,3,0);
    }
  }
  func_0x0c130d20(6,0x2cb76f60,0x2cb767a4,param_2);
  return;
}


