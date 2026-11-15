// flexShrink @ 0xc3e7938  (FUN_0c3a2658)

int flexShrink(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 auStack_3f [43];
  
  if (param_2 != 0) {
    auStack_58[0] = uRam2cb741c8;
    auStack_58[1] = uRam2cb741cc;
    auStack_58[2] = uRam2cb741d0;
    auStack_58[3] = uRam2cb741d4;
    uStack_48 = uRam2cb741d8;
    uStack_44 = uRam2cb741dc;
    uStack_40 = uRam2cb741e0;
    func_0x0c4c8980(auStack_3f,0,0x27);
    iVar1 = func_0x0c36f824(auStack_58);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c85b0(auStack_58);
      func_0x0c12a8bc(iVar1 + (int)auStack_58,0x3f - iVar1,0x2cb417c4,param_2);
      iVar1 = func_0x0c110a98(auStack_58,param_3 | 0x400,0x1b6);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb741ac,0x2cb8044c,*puVar2);
      }
      func_0x0c130d20(6,0x2cb741b8,0x2cb8044c,auStack_58,iVar1);
      return iVar1;
    }
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb73db8,0x2cb8044c,*puVar2);
  }
  return -1;
}


