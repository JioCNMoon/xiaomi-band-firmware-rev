// FUN_0c0b1cbe @ 0xc0b1cbe  (thumb)

void FUN_0c0b1cbe(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c0a7770(unaff_r7 + 0x5c,unaff_r4 - param_2,param_3 - param_2,param_2 + unaff_r4);
  iVar2 = FUN_0c0a79f0(unaff_r7 + 0x5c,*unaff_r6,0x7fff);
  if (iVar2 == 0) {
    FUN_0c0a77cc(unaff_r7 + 0x5c,unaff_r5 + unaff_r8);
    uVar1 = FUN_0c0a79f0(unaff_r7 + 0x5c,*unaff_r6,0x7fff);
    *(undefined1 *)(unaff_r6 + 1) = uVar1;
  }
  else {
    *(undefined1 *)(unaff_r6 + 1) = 0;
  }
  return;
}


