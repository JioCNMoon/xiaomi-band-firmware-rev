// FUN_0c0a5240 @ 0xc0a5240  (thumb)

undefined4
FUN_0c0a5240(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 auStack_2d0 [33];
  undefined1 auStack_24c [108];
  undefined4 auStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  auStack_1e0[0] = func_0x0c0c7a20(auStack_2d0);
  auStack_2d0[0] = 0x1c057ec5;
  iVar1 = func_0x0c0c7d60(auStack_24c);
  if (iVar1 != 0) {
    FUN_0c0a9fa0(2,0x2cb38a40,0x1cc,0x2cce52fc,0x2cb38a88);
    func_0x0c0c7f98(auStack_1e0);
    return 0;
  }
  func_0x0c0c7fc0(auStack_1e0,0x3e,0x1d0);
  func_0x0c0c7750(auStack_1e0,param_1,param_2);
  iVar1 = func_0x0c0c7ad8(auStack_1e0,1);
  if (iVar1 == 1) {
    *param_3 = uStack_1c4;
    *param_4 = uStack_1c0;
  }
  else {
    FUN_0c0a9fa0(2,0x2cb38a40,0x1dc,0x2cce52fc,0x2cb38aa0,iVar1);
  }
  func_0x0c0c7f98(auStack_1e0);
  return 1;
}


