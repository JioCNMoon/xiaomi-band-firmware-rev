/* peachpuff @ 0xc5ef578 */

undefined4 peachpuff(undefined4 param_1)

{
  int iVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack_34;
  undefined1 auStack_30 [36];
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c4c89d4(auStack_30,0,0x20);
    auStack_30[0] = 0x10;
    func_0x0c12bd2c(param_1);
    uStack_34 = 0;
    iVar1 = func_0x0c229750(uRam0c5ef5c4,auStack_30,&uStack_34,1,0);
    if (-1 < iVar1) {
      func_0x0c2296a4();
    }
    func_0x0c5ed2f0(uRam0c5ef5c8);
    return 1;
  }
  func_0x0c2296a4();
  return 1;
}

