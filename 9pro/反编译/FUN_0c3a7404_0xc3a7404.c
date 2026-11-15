//  @ 0xc3a7404  (thumb)

void FUN_0c3a7404(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(ushort *)(param_2 + unaff_r6);
  *(undefined4 *)(param_3 + 0x10) = 0xd;
  *(uint *)(param_2 + 0x2c) = (uint)uVar1;
  iVar2 = (int)*(short *)(unaff_r7 + 0xd);
  *(int *)(param_4 + 0x18) = iVar2;
  *(int *)(iVar2 + 0x28) = iVar2;
  *(undefined4 *)(param_2 + 0x1c) = 0xd;
  *(undefined4 *)(iVar2 + 0x2c) = 0xd;
  uRam00000045 = 0xd;
  *(int *)(param_4 + 0x54) = param_4;
  uRam4604b598 = 0x2c746f74;
  uRam4604b59c = uRam00000011;
  return;
}


