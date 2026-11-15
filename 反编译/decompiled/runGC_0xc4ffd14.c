/* runGC @ 0xc4ffd14 */

void runGC(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  char in_ZR;
  undefined4 in_cr4;
  
  coprocessor_store(5,in_cr4,unaff_r11 + -0x100);
  if (in_ZR == '\0') {
    unaff_r6 = unaff_r9;
  }
  func_0x0c4c7a34();
  puVar3 = *(undefined4 **)(unaff_r6 + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = puVar3[1];
    uVar2 = puVar3[2];
    *unaff_r7 = *puVar3;
    unaff_r7[1] = uVar1;
    unaff_r7[2] = uVar2;
    uVar1 = func_0x0c4c8364();
    *unaff_r7 = uVar1;
    func_0x0c4c89d4(unaff_r7 + 3);
    pcVar4 = *(code **)(iRam0c4ffd64 + 4);
    unaff_r7[4] = uRam0c4ffd60;
    unaff_r7[6] = unaff_r7;
    (*pcVar4)(unaff_r7 + 3);
  }
  return;
}

