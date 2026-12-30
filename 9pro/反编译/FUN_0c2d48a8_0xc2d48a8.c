// FUN_0c2d48a8 @ 0xc2d48a8  (thumb)

void FUN_0c2d48a8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  if (param_3 == 2) {
    *(undefined1 *)(param_4 + 0x19) = 1;
    FUN_0c2d448c(uRam200d01ac,*unaff_r6);
    uRam200d01ac = 0;
    *unaff_r6 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(param_4 + 0x24) = uVar2;
    uVar2 = uRam200d01ac;
    uVar3 = *unaff_r6;
    *(undefined1 *)(param_4 + 0x1a) = 1;
    isBigInt(uVar2,uVar3);
  }
  iVar1 = FUN_0c2cd078(uRam200d01ac,uRam200d01b8);
  *unaff_r5 = iVar1 + 8;
  return;
}


