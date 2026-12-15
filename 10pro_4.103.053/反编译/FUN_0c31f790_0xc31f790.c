// FUN_0c31f790 @ 0xc31f790  (thumb)

void FUN_0c31f790(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined8 uVar2;
  
  uVar2 = FUN_0c31bab8(param_1,0x2cbf702c);
  iVar1 = (int)uVar2;
  *unaff_r5 = unaff_r4;
  if (iVar1 != 0) {
    if (param_3 == 0) {
      param_3 = 0xc31f761;
    }
    *(int *)(iVar1 + 0x88) = param_3;
    *(int *)(iVar1 + 0x8c) = (int)((ulonglong)uVar2 >> 0x20);
    if (*(int *)(iVar1 + 0x84) != 0) {
      *(undefined4 *)(iVar1 + 0x84) = 0;
      FUN_0c31b824(iVar1,0x2cbf7048);
    }
    *(undefined4 *)(iVar1 + 0x1a4) = 0;
    return;
  }
  return;
}


