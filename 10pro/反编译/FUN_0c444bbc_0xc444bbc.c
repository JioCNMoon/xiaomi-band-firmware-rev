// FUN_0c444bbc @ 0xc444bbc  (thumb)

void FUN_0c444bbc(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  uVar1 = coprocessor_movefromRt(0,3,0,in_cr0,in_cr0);
  coprocessor_moveto(0,3,0,uVar1,in_cr12,in_cr0);
  uVar2 = coprocessor_movefromRt(0,2,0,in_cr0,in_cr0);
  coprocessor_moveto(0xc,2,6,uVar2,in_cr0,in_cr1);
  iVar3 = *(int *)(unaff_r4 + 0x4c);
  coprocessor_moveto(0xc,1,6,uVar2,in_cr12,in_cr1);
  *(int *)(in_r3 + 0x68) = iVar3;
  *(int *)(iVar3 + 0x74) = iVar3;
  iVar3 = FUN_0c445708(uVar2 >> 0x11);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c444774(0);
  return;
}


