//  @ 0xc1efacc  (thumb)

void FUN_0c1efacc(void)

{
  undefined4 uVar1;
  int unaff_r4;
  uint uVar2;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  undefined8 uVar3;
  
  uVar1 = func_0x0c1c073c();
  func_0x0c1bba44(uVar1,1);
  uVar1 = func_0x0c1c073c();
  func_0x0c1bba44(uVar1,1);
  uVar1 = func_0x0c1bae32(*(undefined4 *)(unaff_r4 + 4),0);
  func_0x0c4349c0(unaff_r7 + 0x13,0);
  func_0x0c1d9218(unaff_r7 + 0x13);
  unaff_r7[0x13] = *(undefined4 *)(unaff_r4 + 4);
  unaff_r7[0x1d] = 0xfffffff0;
  unaff_r7[0x1e] = 300;
  unaff_r7[0x1b] = uVar1;
  unaff_r7[0x1c] = uVar1;
  unaff_r7[0x14] = &UNK_0c26f7c9;
  unaff_r7[0x1a] = &UNK_0c258359;
  FUN_0c1dbb58(unaff_r7 + 0x13);
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 4) + 0x36);
  func_0x0c4349c0();
  func_0x0c1d9218();
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 4);
  unaff_r7[8] = uVar2;
  unaff_r7[9] = uVar2;
  uVar3 = func_0x0c486004(uVar2);
  func_0x0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  uVar1 = func_0x0c486638();
  unaff_r7[10] = uVar1;
  unaff_r7[0xb] = 300;
  unaff_r7[1] = &UNK_0c26f731;
  unaff_r7[6] = *(undefined4 *)(unaff_r4 + 0xc);
  unaff_r7[7] = &UNK_0c258359;
  FUN_0c1dbb58();
  *unaff_r8 = 1;
  func_0x0c1c2efa();
  return;
}


