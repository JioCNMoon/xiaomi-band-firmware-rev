// FUN_0c08a120 @ 0xc08a120  (thumb)

undefined4 FUN_0c08a120(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_18 [12];
  
  num_connects(auStack_18);
  puVar1 = (undefined4 *)FUN_0c06e718(auStack_18);
  if (puVar1 != (undefined4 *)0x0) {
    param_2[2] = puVar1[2];
    param_2[1] = puVar1[1];
    *param_2 = *puVar1;
    param_2[4] = puVar1[4];
    param_2[3] = puVar1[3];
    param_2[5] = puVar1[5] + 0x76c;
    param_2[7] = puVar1[7];
    param_2[6] = puVar1[6];
    param_2[8] = puVar1[8];
    param_2[9] = 0;
    param_2[10] = 0;
  }
  return 0;
}


