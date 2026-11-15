// Set_MWS_Signaling @ 0xc394048  (FUN_0c3a2658)

undefined4 Set_MWS_Signaling(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1f4 [228];
  undefined1 auStack_110 [256];
  
  func_0x0c4c8980(auStack_110,0,0x100);
  func_0x0c12a8bc(auStack_1f4,0xe2,0x2cb75ff4,uRam200cc590,0x2010a794);
  func_0x0c12a8bc(auStack_110,0x100,0x2cb7674c,auStack_1f4,*(undefined4 *)(param_1 + 0x10),
                  *(undefined1 *)(param_1 + 0x14),1);
  uVar1 = func_0x0c110a98(auStack_110,0x406,0x1ff);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  func_0x0c130d20(6,0x2cb76764,0x2cb766a0);
  return *(undefined4 *)(param_1 + 0xcc);
}


