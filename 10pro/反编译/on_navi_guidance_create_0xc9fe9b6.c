// on_navi_guidance_create @ 0xc9fe9b6  (FUN_0c3a2658)

int on_navi_guidance_create(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    aiStack_1c[0] = param_4;
    iVar1 = func_0x0c9fe55c();
    if (iVar1 != 0) {
      func_0x0c129b1c();
      iVar2 = func_0x0c2db604(aiStack_1c,param_1,2);
      iVar3 = iVar2;
      if (iVar2 == 0) {
        iVar3 = func_0x0c2dc1e4(aiStack_1c[0],param_2,0xffffffff);
        if ((iVar3 == 0) || (iVar3 == -6)) {
          iVar3 = iVar2;
          if (aiStack_1c[0] != 0) {
            func_0x0c2dbf18();
          }
        }
        else if (aiStack_1c[0] != 0) {
          func_0x0c2dbf18();
        }
      }
      else if (aiStack_1c[0] != 0) {
        func_0x0c2dbf18();
      }
      func_0x0c144f08(iVar1);
      return iVar3;
    }
    func_0x0c130d20(3,0x2ccbd568,0x2cc101d8,0x2cdc3f9c);
    if (aiStack_1c[0] != 0) {
      func_0x0c2dbf18();
    }
  }
  return -1;
}


