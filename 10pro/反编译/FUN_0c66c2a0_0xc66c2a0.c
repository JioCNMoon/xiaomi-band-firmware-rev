// FUN_0c66c2a0 @ 0xc66c2a0  (thumb)

void FUN_0c66c2a0(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *unaff_r4;
  undefined1 *unaff_r7;
  
  uVar3 = uRam20127fe2;
  uVar2 = uRam20127fe0;
  uVar1 = *(undefined1 *)(param_4 + 3);
  *param_2 = *param_2 & 0xfeff;
  *unaff_r7 = uVar1;
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar3;
  FUN_0c66e908(param_2 + 0xfe);
  if (unaff_r4 != (code *)0x0) {
    (*unaff_r4)(0x5006);
  }
  return;
}


