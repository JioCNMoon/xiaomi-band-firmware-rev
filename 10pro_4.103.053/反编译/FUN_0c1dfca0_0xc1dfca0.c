// FUN_0c1dfca0 @ 0xc1dfca0  (thumb)

void FUN_0c1dfca0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_7c;
  undefined4 uStack_7b;
  undefined4 uStack_77;
  undefined4 uStack_73;
  undefined4 uStack_6f;
  undefined1 uStack_6b;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  uVar2 = param_2;
  FUN_0ca4ef40(6,0,0x2cbcdb34,0x2cbcb8a4,0x2cbcd8d8,0x2cd7890c,param_2);
  uStack_7c = *(undefined1 *)(param_1 + 0x1c);
  uStack_6b = (undefined1)param_2;
  uStack_7b = *(undefined4 *)(param_1 + 0x2c);
  uStack_64 = *(undefined4 *)(param_1 + 0x24);
  uStack_77 = *(undefined4 *)(param_1 + 0x30);
  uStack_73 = *(undefined4 *)(param_1 + 0x34);
  uStack_6f = *(undefined4 *)(param_1 + 0x38);
  uStack_68 = *(undefined4 *)(param_1 + 0x20);
  func_0x0c596e18(auStack_60,0,0x40);
  iVar1 = FUN_0c913260(5,7,&uStack_7c,0x1c,auStack_60,0x40);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcdb50,0x2cbcb8a4,0x2cbcd8d8,0x2cd7890c,uVar2);
    return;
  }
  if (*(byte *)(param_1 + 0x1c) >> 4 != 0) {
    FUN_0c1dcc38();
    return;
  }
  FUN_0c1dcc90(0xb,auStack_60,iVar1);
  return;
}


