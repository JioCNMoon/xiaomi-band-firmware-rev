// FUN_0c2d1160 @ 0xc2d1160  (FUN_0c3a2658)

undefined4 FUN_0c2d1160(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  func_0x0c131664(auStack_18);
  puVar1 = (undefined4 *)func_0x0c1349c4(auStack_18);
  if (puVar1 != (undefined4 *)0x0) {
    param_2[2] = puVar1[2];
    param_2[1] = puVar1[1];
    *param_2 = *puVar1;
    param_2[4] = puVar1[4];
    param_2[3] = puVar1[3];
    param_2[5] = puVar1[5] + 0x76c;
    param_2[7] = puVar1[7];
    param_2[6] = puVar1[6];
    uVar2 = puVar1[8];
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[8] = uVar2;
  }
  return 0;
}


