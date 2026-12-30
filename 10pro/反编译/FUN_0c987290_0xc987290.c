// FUN_0c987290 @ 0xc987290  (thumb)

void FUN_0c987290(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r8;
  
  if (param_1 != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  }
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(unaff_r4 + 0x38) = 0;
  }
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(unaff_r4 + 0x34) = 0;
  }
  if (unaff_r8 != 0) {
    uVar1 = FUN_0c99f24c();
    func_0x0ca00230();
    func_0x0ca01358(uVar1,&param_7);
    func_0x0ca003e0(uVar1,-param_7,-param_8);
    *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
    FUN_0c99f304(uVar1,0,0x5a0);
  }
  if (param_3 == 0) {
    uVar4 = 60000;
  }
  else {
    uVar1 = FUN_0c99f24c();
    func_0x0ca00230(uVar1,param_3);
    func_0x0ca01358(uVar1,&param_7);
    func_0x0ca003e0(uVar1,-param_7,-param_8);
    *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
    FUN_0c99f304(uVar1,0);
    uVar4 = 1000;
  }
  if (param_4 != 0) {
    uVar1 = FUN_0c99f24c();
    func_0x0ca00230(uVar1,param_4);
    func_0x0ca01358(uVar1,&param_7);
    func_0x0ca003e0(uVar1,-param_7,-param_8);
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
    FUN_0c99f304(uVar1,0,60000);
    uVar4 = 1000;
  }
  if (uVar4 < *(uint *)(unaff_r4 + 0x40)) {
    *(uint *)(unaff_r4 + 0x40) = uVar4;
    func_0x0ca008c8(*(undefined4 *)(unaff_r4 + 0x44));
  }
  if (((*(int *)(unaff_r4 + 0x34) == 0) && (*(int *)(unaff_r4 + 0x38) == 0)) &&
     (*(int *)(unaff_r4 + 0x3c) == 0)) {
    func_0x0ca00aa0(*(undefined4 *)(unaff_r4 + 0x44));
  }
  else {
    func_0x0ca00430();
  }
  iVar2 = FUN_0c141fe0(0,&param_7);
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_0c134990(&param_7);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3 * 1000;
      if (*(uint *)(unaff_r4 + 0x40) < 1000) {
        iVar2 = iVar2 + param_9 / 1000000;
      }
      if (*(int *)(unaff_r4 + 0x3c) != 0) {
        FUN_0c99f284(*(int *)(unaff_r4 + 0x3c),iVar2);
      }
      if (*(int *)(unaff_r4 + 0x38) != 0) {
        FUN_0c99f284(*(int *)(unaff_r4 + 0x38),*piVar3 + piVar3[1] * 0x3c);
      }
      if (*(int *)(unaff_r4 + 0x34) != 0) {
        FUN_0c99f284(*(int *)(unaff_r4 + 0x34),piVar3[1] + piVar3[2] * 0x3c);
      }
      return;
    }
    uVar1 = 0x11d;
  }
  else {
    uVar1 = 0x117;
  }
  func_0x0ca00ac0(3,0x2ccaac60,uVar1,0x2cdb9cb4);
  return;
}


