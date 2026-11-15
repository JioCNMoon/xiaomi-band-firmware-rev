// FUN_0c076b42 @ 0xc076b42  (thumb)

undefined4 FUN_0c076b42(int *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)param_1[6];
  if (puVar1 == (undefined1 *)param_1[7]) {
    param_2 = (**(code **)(*param_1 + 0x34))();
  }
  else {
    param_1[6] = (int)(puVar1 + 1);
    *puVar1 = (char)param_2;
  }
  return param_2;
}


