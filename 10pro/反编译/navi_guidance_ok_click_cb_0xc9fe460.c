// navi_guidance_ok_click_cb @ 0xc9fe460  (FUN_0c3a2658)

uint navi_guidance_ok_click_cb(uint param_1)

{
  int iVar1;
  undefined1 auStack_110 [260];
  
  if (param_1 != 0) {
    func_0x0ca00c08(auStack_110,0,0x100);
    func_0x0c12a8bc(auStack_110,0x100,0x2cb417c4,param_1);
    iVar1 = func_0x0c9fe2d8(auStack_110);
    param_1 = (uint)(iVar1 == 0);
  }
  return param_1;
}


