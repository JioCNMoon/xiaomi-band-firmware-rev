//  @ 0xc398108  (thumb)

void FUN_0c398108(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r6;
  int unaff_r7;
  
  if (param_4 == 0) {
    *(undefined1 *)(param_1 + 0x24b) = 1;
  }
  if (*(char *)(unaff_r6 + 0x24b) == '\x02') {
    uVar1 = func_0x0c1d8cfc();
    func_0x0c1dc944(uVar1,0,0x168);
    func_0x0c1dd05c(uVar1,0xf0,0x24e);
    func_0x0c1d9218(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0x30) = 0x5dc;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 100;
    *(undefined **)(unaff_r7 + 0x20) = &UNK_0c258359;
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c4168ff;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xf0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0xf0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 600;
    *(undefined2 *)(unaff_r7 + 0x44) = 0xffff;
    func_0x0c1dbb58(unaff_r7 + 4);
  }
  else {
    if (*(char *)(unaff_r6 + 0x24b) != '\x03') {
      uVar1 = func_0x0c1bef90(0x2c683310,*(undefined4 *)(unaff_r6 + 0x14));
      func_0x0c1be908();
      func_0x0c1c2e8a(uVar1,100,1000,0);
      goto LAB_0c398178;
    }
    uVar1 = func_0x0c1d8cfc();
    func_0x0c1dd05c(uVar1,0,100);
  }
  func_0x0c1c2f4a(uVar1,0);
LAB_0c398178:
  *(undefined4 *)(unaff_r6 + 0x254) = uVar1;
  func_0x0c1bafe2(uVar1,9,0);
  func_0x0c1c0d2c(uVar1,0,0x30000);
  func_0x0c1c2faa(uVar1,0);
  func_0x0c37e794(uVar1,0);
  func_0x0c1bbaba(uVar1,2);
  func_0x0c1bba44(uVar1,0x4000);
  FUN_0c396708();
  FUN_0c396862();
  return;
}


