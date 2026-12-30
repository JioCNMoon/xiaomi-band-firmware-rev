// FUN_0c4c0568 @ 0xc4c0568  (thumb)

void FUN_0c4c0568(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 uStack_48;
  undefined1 auStack_3c [44];
  
  uStack_48 = FUN_0c131664(0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = (int)uStack_48;
  }
  if (param_2 != (undefined1 *)0x0) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    FUN_0c1349ac(&uStack_48,auStack_3c);
    iVar1 = FUN_0c134b3c(auStack_3c);
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[1] = 0;
    *param_2 = (char)((iVar1 - (int)uStack_48) / 900);
    param_2[2] = 0;
  }
  return;
}


