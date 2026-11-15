/* getSelectionRange @ 0xc4483e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getSelectionRange(void)

{
  undefined4 *puVar1;
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  
  func_0x0c130d74(4,uRam0c448428,uRam0c448424,_DAT_0c448420);
  func_0x0c4c89d4(auStack_34,0,0x2c);
  uStack_2e = 0x1a;
  (*(code *)*puRam0c44842c)(auStack_34);
  puVar1 = puRam0c448430;
  *puRam0c448430 = 5;
  puVar1[1] = 0;
  return;
}

