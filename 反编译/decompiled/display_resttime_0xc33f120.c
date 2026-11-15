/* display_resttime @ 0xc33f120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void display_resttime(int param_1,int param_2)

{
  int unaff_r6;
  int unaff_r7;
  
  *(ushort *)(unaff_r7 + 0x28) = (ushort)*(byte *)(unaff_r6 + 0x10);
  func_0x0c12a890(param_1 + 0x5e1,uRam0c33f170,_DAT_0c33f16c,param_2);
  func_0x0c342c54(param_1);
  if (param_2 != 0) {
    func_0x0c340e08(param_1,0xab,0,0,0);
    return;
  }
  func_0x0c340e08(param_1,0xab,1,0,0);
  return;
}

