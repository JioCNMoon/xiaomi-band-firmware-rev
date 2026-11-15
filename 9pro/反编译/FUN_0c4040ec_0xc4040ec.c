//  @ 0xc4040ec  (thumb)

void thunk_FUN_0c4042fa(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  byte bVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_3 = 1;
  }
  if (unaff_r6 == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = *(byte *)(unaff_r4 + 700) ^ 1;
  }
  iVar3 = *(int *)(unaff_r4 + 0x2c0) + 1;
  *(int *)(unaff_r4 + 0x2c0) = iVar3;
  if ((iVar3 % 0x1e == 0) || (param_3 != 0 || bVar5 != 0)) {
    for (iVar3 = 0; iVar3 < *(int *)(unaff_r4 + 0x2b0); iVar3 = iVar3 + 1) {
    }
    func_0x0c486028(*(undefined4 *)(unaff_r4 + 0x50));
    func_0x0c486028(unaff_r5[7]);
    func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e1fa,0x49);
    *(undefined4 *)(unaff_r4 + 0x2b4) = unaff_r9;
    *(undefined4 *)(unaff_r4 + 0x2b8) = unaff_r8;
    if (bVar5 != 0) {
      func_0x0c48632c((int)*(undefined8 *)(unaff_r4 + 0x58),
                      (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x58) >> 0x20),0,0x404e0000);
      func_0x0c18b3e0(2,0x2c75e0ff,0x2c75e24a,0x49);
    }
  }
  *(char *)(unaff_r4 + 700) = (char)unaff_r6;
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  uVar4 = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 8) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
  uVar1 = unaff_r5[5];
  uVar2 = unaff_r5[6];
  uVar4 = unaff_r5[7];
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar4;
  uVar1 = unaff_r5[9];
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5[8];
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  return;
}


