// FUN_0c642f40 @ 0xc642f40  (thumb)

void FUN_0c642f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xc642d4d;
    puVar1[5] = param_1;
    puVar1[6] = param_2;
    puVar1[1] = 0xc642ea9;
    puVar1[2] = 0xc642df1;
    puVar1[3] = 0xc642d85;
    puVar1[4] = 0xc642d5d;
    puVar1[8] = param_3;
  }
  return;
}


