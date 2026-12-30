// FUN_0c218b4c @ 0xc218b4c  (thumb)

void FUN_0c218b4c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar4;
  int in_r12;
  undefined4 uStack00000004;
  int iStack00000008;
  int iStack0000000c;
  
  unaff_r7[1] = (uint)(in_r12 == param_4 && unaff_r6 == param_3);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x50);
  uStack00000004 = *(undefined4 *)(unaff_r5 + 8);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x48);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x60);
  iStack00000008 = param_3;
  iStack0000000c = param_4;
  FUN_0c06b0e8(6,0x2c69a1bd,0x2c69a05d,0x2c69bec8);
  uStack00000004 = 0;
  FUN_0c1f6ae4();
  FUN_0c1f67f8();
  FUN_0c1c11e4();
  close_sync_timer();
  if (in_r12 == param_4 && unaff_r6 == param_3) {
    uVar3 = 0xff;
  }
  else {
    uVar3 = 0x66;
  }
  *unaff_r7 = uVar3;
  FUN_0c1c304a(uVar1,uVar3,0);
  FUN_0c1c2fca(uVar2,*unaff_r7,0);
  FUN_0c44f140(uVar4,0xffffffff);
  FUN_0c44f130(uVar4,0xff);
  FUN_0c1c2fca(uVar4,-unaff_r7[1] & 0xff,0);
  return;
}


