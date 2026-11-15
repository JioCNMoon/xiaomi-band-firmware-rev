/* initUserData @ 0xc50ce3a */

undefined4 initUserData(int param_1)

{
  undefined4 uVar1;
  char in_ZR;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  if (in_ZR == '\0') {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  func_0x0c50d530(uVar1);
  func_0x0c4c89d4(auStack_3c,0,0x2c);
  uStack_38 = uRam0c50ce74;
  uStack_30 = uVar1;
  (*(code *)*puRam0c50ce78)(auStack_3c);
  return 1;
}

