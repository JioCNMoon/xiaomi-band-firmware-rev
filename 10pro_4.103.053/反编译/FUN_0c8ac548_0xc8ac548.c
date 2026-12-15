// FUN_0c8ac548 @ 0xc8ac548  (thumb)

void FUN_0c8ac548(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c8ac4a0(param_2);
  func_0x0c596cf0(param_2,0x4000);
  func_0x0c5964b8(param_2,0x10);
  func_0x0c596f60(param_2,0xff,0);
  uVar1 = FUN_0c8fc730(*(undefined1 *)(param_2 + 0x40));
  uVar2 = FUN_0c8fc740(*(undefined1 *)(param_2 + 0x40));
  func_0x0c596248(param_2,uVar1,uVar2);
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  bVar3 = *(byte *)(param_2 + 0x48) & 0xfe;
  *(byte *)(param_2 + 0x48) = bVar3;
  func_0x0c596708(param_2,0xff,0,bVar3,bVar3,unaff_r4,unaff_r7,in_lr);
  *(byte *)(param_2 + 0x3d) = *(byte *)(param_2 + 0x3d) & 0xfe;
  return;
}


