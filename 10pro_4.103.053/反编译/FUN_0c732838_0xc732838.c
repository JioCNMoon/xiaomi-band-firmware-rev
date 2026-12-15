// FUN_0c732838 @ 0xc732838  (thumb)

void FUN_0c732838(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_12c [5];
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char cStack_19;
  
  *(undefined4 *)(param_1 + 0x1c) = 0xc7327f1;
  *(undefined4 *)(param_1 + 0x20) = 0xc7327d5;
  *(undefined4 *)(param_1 + 0x24) = 0xc732821;
  *(undefined4 *)(param_1 + 0x28) = 0xc7327bd;
  *(undefined4 *)(param_1 + 0x30) = 0xc732809;
  *(undefined4 *)(param_1 + 0x2c) = 0xc7327a1;
  iVar1 = FUN_0c54c674(0x2cc8493c,&cStack_19);
  if (iVar1 == 0) {
    FUN_0c54bedc(0x2cc8493c);
    if (cStack_19 == '\0') {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    FUN_0c54c84c(0x2cc848ac,uVar2);
    iStack_24 = (int)cStack_19;
    if (iStack_24 != 0) {
      iStack_24 = 1;
    }
    uStack_2c = 0x2cc8493c;
    uStack_28 = 0x2cc848ac;
    uStack_30 = 0x2cdd8a84;
    FUN_0ca4ef40(6,0,0x2cc84954,0x2cc87ddc);
  }
  FUN_0c8ee5dc(2,0x73,0xc732781,0);
  func_0x0c596e18(auStack_12c,0,0x114);
  uStack_127 = 2;
  uStack_126 = 0x74;
  FUN_0c8ee16c(auStack_12c,0,&UNK_0c732941,0);
  return;
}


