// FUN_0c1da1e0 @ 0xc1da1e0  (thumb)

void FUN_0c1da1e0(undefined4 *param_1)

{
  int iVar1;
  undefined1 uStack_234;
  undefined4 uStack_233;
  undefined2 uStack_22f;
  undefined4 uStack_22d;
  undefined4 uStack_229;
  undefined4 uStack_225;
  undefined4 uStack_221;
  undefined4 uStack_21d;
  undefined1 uStack_219;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [260];
  
  uStack_229 = 0x400;
  uStack_233 = *param_1;
  uStack_22f = *(undefined2 *)(param_1 + 1);
  uStack_22d = 0;
  uStack_225 = 0;
  uStack_221 = 0;
  uStack_21d = 0;
  uStack_219 = 0;
  uStack_234 = 1;
  func_0x0c596e18(auStack_218,0,0xff);
  FUN_0c54c588(0x2cbcbdf8,auStack_218,0x2ccef414);
  uStack_225._1_3_ = SUB43(auStack_218,0);
  uStack_221._0_1_ = (undefined1)((uint)auStack_218 >> 0x18);
  iVar1 = FUN_0c913260(1,3,&uStack_234,0x1c,auStack_118,0x100);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c1dcc38(0xb,auStack_118,iVar1);
  return;
}


