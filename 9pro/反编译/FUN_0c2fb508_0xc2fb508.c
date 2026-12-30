// FUN_0c2fb508 @ 0xc2fb508  (thumb)

undefined4 FUN_0c2fb508(undefined4 param_1,int param_2,uint param_3,undefined2 param_4)

{
  ushort uVar1;
  short sVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  *(undefined2 *)(unaff_r8 + 0x10) = param_4;
  *(undefined2 *)(unaff_r8 + 0x12) = *(undefined2 *)(unaff_r8 + 0xe);
  *(undefined2 *)(unaff_r8 + 0xc) = *(undefined2 *)(unaff_r5 + 0x24);
  *(undefined2 *)(unaff_r8 + 0xe) = *(undefined2 *)(unaff_r5 + 0x26);
  uVar1 = *(ushort *)(param_2 + 2);
  if (param_3 < uVar1) {
    sVar2 = uVar1 + 9;
  }
  else {
    sVar2 = uVar1 + 8;
  }
  *(short *)(param_2 + 2) = sVar2;
  *(short *)(unaff_r6 + 0x12) = *(short *)(unaff_r6 + 0x12) + 1;
  *(short *)(unaff_r6 + 4) = *(short *)(unaff_r6 + 4) + 1;
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return 0;
}


