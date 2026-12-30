// FUN_0c348ef8 @ 0xc348ef8  (thumb)

undefined4 FUN_0c348ef8(void)

{
  byte bVar1;
  undefined4 uVar2;
  int in_r3;
  int iVar3;
  undefined4 *unaff_r7;
  
  uVar2 = *unaff_r7;
  iVar3 = unaff_r7[1];
  *(undefined4 *)(iVar3 + 100) = unaff_r7[2];
  bVar1 = *(byte *)(iVar3 + 5);
  *(short *)(in_r3 + 0x28) = (short)((int)unaff_r7 + -0x9a);
  *(int *)((uint)bVar1 + (int)unaff_r7 + -0x9a) = in_r3;
  FUN_0c130d20(3,0x2cb6ceb8,uVar2);
  return 0;
}


