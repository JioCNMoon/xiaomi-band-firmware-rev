// paddingTop @ 0xc8c3968  (FUN_0c3a2658)

undefined8 paddingTop(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  int *unaff_r6;
  undefined8 uVar3;
  undefined1 auStack_28 [4];
  
  iVar1 = *unaff_r6;
  if (*(int *)(iVar1 + 0x14) != 0) {
    return CONCAT44(unaff_r4 >> 0x10,3);
  }
  func_0x0c8cb8d4(iVar1,0,1,unaff_r6[2]);
  func_0x0ca00540(*(undefined4 *)(iVar1 + 0x14),0x10);
  auStack_28[0] = 0;
  uVar2 = func_0x0ca00e60(*(undefined4 *)(iVar1 + 0x14),auStack_28);
  *(undefined4 *)(iVar1 + 0x25c) = uVar2;
  func_0x0ca000c0(uVar2,0x4000);
  func_0x0ca000e8(*(undefined4 *)(iVar1 + 0x25c),9,0,0);
  uVar2 = func_0x0ca00608(&UNK_0c97d6a5,*(undefined4 *)(iVar1 + 0x284),iVar1);
  *(undefined4 *)(iVar1 + 0x260) = uVar2;
  func_0x0ca00aa0();
  uVar3 = func_0x0c8c91e4(iVar1);
  return uVar3;
}


