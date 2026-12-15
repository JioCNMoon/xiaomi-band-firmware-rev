// set_restore_request @ 0xc6f0376  (thumb)

void set_restore_request(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c596e18();
  uVar2 = *(undefined4 *)(unaff_r5 + 4);
  uVar1 = *(undefined1 *)(unaff_r5 + 0x20);
  *(undefined1 *)unaff_r7 = 3;
  unaff_r7[2] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x16) = uVar1;
  uVar2 = unaff_r7[1];
  uVar3 = unaff_r7[2];
  uVar4 = unaff_r7[3];
  *(undefined4 *)(unaff_r4 + 0xc4) = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 200) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xcc) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd0) = uVar4;
  uVar2 = unaff_r7[5];
  uVar3 = unaff_r7[6];
  uVar4 = unaff_r7[7];
  *(undefined4 *)(unaff_r4 + 0xd4) = unaff_r7[4];
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar4;
  uVar2 = unaff_r7[9];
  *(undefined4 *)(unaff_r4 + 0xe4) = unaff_r7[8];
  *(undefined4 *)(unaff_r4 + 0xe8) = uVar2;
  (*(code *)0x1c0658c5)(unaff_r4 + 0xa4,unaff_r4 + 0xc4);
  return;
}


