// navi_guidance_next_click_cb @ 0xc9fe55e  (FUN_0c3a2658)

int navi_guidance_next_click_cb
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  func_0x0c129b1c(0x200eb990);
  if ((iRam201411a8 == 0) && (iRam201411a8 = navi_guidance_try_click_cb(0x40), iRam201411a8 == 0)) {
    func_0x0c130d20(3,0x2ccbd4ec,0x2cc101d8,0x2cdc400c);
    func_0x0c124180(0x2ccbd50c,0x2d7,0);
  }
  else {
    iVar1 = func_0x0c9fe234(iRam201411a8,param_1,aiStack_1c);
    iVar2 = aiStack_1c[0];
    if (-1 < iVar1) goto LAB_0c9fe584;
  }
  iVar2 = func_0x0c1390bc(0x1c);
  if (iVar2 == 0) {
    func_0x0c144f08(0x200eb990);
  }
  else {
    func_0x0c129aac(auStack_20);
    func_0x0c129af4(auStack_20,2);
    iVar1 = func_0x0c144db4(iVar2,auStack_20);
    if ((iVar1 == 0) &&
       (aiStack_1c[0] = iVar2, iVar1 = func_0x0c9fe090(iRam201411a8,param_1,iVar2), -1 < iVar1)) {
LAB_0c9fe584:
      func_0x0c144f08(0x200eb990);
      return iVar2;
    }
    func_0x0c144f08(0x200eb990);
    func_0x0c138ff8(iVar2);
  }
  func_0x0c130d20(3,0x2ccbd544,0x2cc101d8,0x2cdc4024);
  return 0;
}


