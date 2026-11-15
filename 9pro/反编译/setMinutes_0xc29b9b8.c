// setMinutes @ 0xc29b9b8  (thumb)

void setMinutes(int param_1)

{
  int iVar1;
  
  if (((*(int *)(*(int *)(param_1 + 0x18) + 8) == 1) && (iVar1 = func_0x0c3c8910(), iVar1 == 2)) &&
     (cRam200cef04 != '\0')) {
    if (iRam200cee7c != 0) {
      func_0x0c1d8698();
      iRam200cee7c = 0;
    }
    func_0x0c06b0e8(6,0x2c6cc42f,0x2c6cd062,0x2c6cf3f5);
    func_0x0c3dca68(0x21000a,10);
    cRam200cef04 = '\0';
    FUN_0c29aa28();
  }
  return;
}


