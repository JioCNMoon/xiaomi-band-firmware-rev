// FUN_0c695604 @ 0xc695604  (thumb)

void FUN_0c695604(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined **)(param_1 + 0x2c) = &UNK_0c695721;
  *(undefined **)(param_1 + 0x30) = &UNK_0c69568d;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c695775;
  *(undefined **)(param_1 + 0x20) = &UNK_0c6956bd;
  *(undefined **)(param_1 + 0x24) = &UNK_0c69567d;
  *(undefined **)(param_1 + 0x28) = &UNK_0c6956cd;
  *(undefined4 *)(param_1 + 0x34) = 0xc695669;
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = *param_2;
    *(undefined4 *)(param_1 + 0x3c) = param_2[1];
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_0c6948f4();
  FUN_0c694c6c();
  FUN_0c694fa4();
  if (iRam201088e4 == 0) {
    iRam201088e4 = FUN_0c8ee498(0x2ce0a788,0xc694ebd,0,param_4);
    FUN_0ca4ef40(6,0,0x2cc63fc8,0x2cc63b64,0x2cdceb80);
  }
  if (iRam201088ec == 0) {
    iRam201088ec = FUN_0c8ee498(0x2ce0a7c8,0xc694e51);
    FUN_0ca4ef40(6,0,0x2cc63fec,0x2cc63b64,0x2cdceb80);
    return;
  }
  return;
}


