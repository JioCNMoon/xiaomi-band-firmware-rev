// FUN_0c939e9c @ 0xc939e9c  (thumb)

void FUN_0c939e9c(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *unaff_r4;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  *(uint *)(unaff_r5 + 0x268) = unaff_r10 + ~param_3;
  *(undefined4 *)(unaff_r5 + 0x26c) = param_2;
  *(undefined4 *)(unaff_r5 + 0x270) = unaff_r11;
  if (param_1 != 0) {
    FUN_0c688864(param_1,unaff_r9 - param_1);
  }
  if (0 < *unaff_r4) {
    piVar1 = (int *)FUN_0c8611b0(*(int *)(*(int *)(unaff_r5 + 0x260) + -4) + 4);
    iVar2 = *unaff_r4 - *(int *)(*piVar1 + 0xc);
    func_0x0ca00118(uVar3,iVar2);
    iVar2 = iVar2 >> 1;
    unaff_r4[1] = unaff_r4[1] + iVar2;
    unaff_r4[2] = unaff_r4[2] + iVar2;
  }
  if ((char)unaff_r4[5] != '\x01') {
    func_0x0ca00fb0(*unaff_r8);
  }
  if (0 < unaff_r4[2]) {
    func_0x0ca00258(uVar3);
  }
  if (0 < unaff_r4[1]) {
    func_0x0ca00bb8(uVar3);
  }
  if (0 < unaff_r4[3]) {
    func_0x0ca007a8(uVar3);
  }
  if (0 < unaff_r4[4]) {
    func_0x0ca01240(uVar3);
  }
  func_0x0ca00e90(*unaff_r8,uVar3,0);
  return;
}


