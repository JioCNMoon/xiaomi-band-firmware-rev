// FUN_0ca461b4 @ 0xca461b4  (thumb)

undefined4 FUN_0ca461b4(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (-1 < param_3)) {
    *param_1 = param_3;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[1] = 0;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0x16;
  return 0xffffffff;
}


