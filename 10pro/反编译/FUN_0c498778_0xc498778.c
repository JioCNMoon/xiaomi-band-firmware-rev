// FUN_0c498778 @ 0xc498778  (thumb)

void FUN_0c498778(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  uVar1 = FUN_0c9a7244(uRam20112524);
  *unaff_r4 = uVar1;
  func_0x0c4c8960(uRam201125e8,1);
  func_0x0c4c8960(uRam201125e0,1);
  func_0x0c4c91b0(*unaff_r4,1);
  uVar2 = *unaff_r4;
  uVar1 = FUN_0c125c38(0x2cbaa8b4);
  uVar1 = FUN_0c9a7260(uVar2,uVar1,1,0);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  FUN_0c40a9a4(uVar1,unaff_r7[1]);
  FUN_0c48c1e4(*unaff_r4,uRam20112520,0x20112528,uRam20112578);
  uRam201124f8 = 0;
  func_0x0c4c83f0(uRam2011252c,&UNK_0c5585e5,0,1);
  func_0x0c4c83f0(uRam20112530,&UNK_0c5585e5,0,2);
  if ((cRam20112540 == '\x01') && (iRam20112528 != 0)) {
    func_0x0c4c83f0(iRam20112528,&UNK_0c5585e5,0,3);
  }
  uRam201124f0 = FUN_0c988474(*unaff_r4);
  func_0x0c4c8628(uRam201124f0,0xa0,0x60);
  func_0x0c4c9188(uRam201124f0,5,0,0xfffffff0);
  FUN_0c9884ec(uRam201124f0,0x2cb8baf0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x22;
  *(undefined2 *)unaff_r7 = 0x2222;
  func_0x0c4c8cb8(uRam201124f0,*unaff_r7,0);
  func_0x0c4c83f0(uRam201124f0,&UNK_0c558a69,7,0);
  return;
}


