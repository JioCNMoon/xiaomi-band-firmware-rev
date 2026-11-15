//  @ 0xc427b0a  (thumb)

void FUN_0c427b0a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *param_1 = param_4;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  uVar1 = func_0x0c071170(param_3);
  *(undefined4 *)(unaff_r5 + 4) = uVar1;
  func_0x0c4349f0();
  *(undefined1 *)(unaff_r5 + 8) = unaff_r6;
  func_0x0c339b04(1);
  if ((iRam200d5490 != 0) && (*(code **)(iRam200d5490 + 0x2c) != (code *)0x0)) {
    (**(code **)(iRam200d5490 + 0x2c))
              (*(undefined4 *)(unaff_r4 + 0x1c),*(undefined1 *)(unaff_r4 + 0x20));
  }
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x1c));
  }
  return;
}


