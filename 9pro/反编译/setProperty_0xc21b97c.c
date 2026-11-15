// setProperty @ 0xc21b97c  (thumb)

void setProperty(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0x100005) && (iVar1 = param_1[3], iVar1 != 0)) {
    FUN_0c219cf0();
    if (iRam200cad6c != 0) {
      func_0x0c1d8698();
      iRam200cad6c = 0;
    }
    func_0x0c1c2cf2(iVar1);
    uRam200cad70 = 0;
    FUN_0c21b4b0(iVar1);
  }
  return;
}


