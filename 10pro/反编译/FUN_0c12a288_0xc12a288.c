// FUN_0c12a288 @ 0xc12a288  (thumb)

undefined4 FUN_0c12a288(undefined2 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  
  if ((param_1 != (undefined2 *)0x0) && (param_3 < 0x8000)) {
    *param_1 = (short)param_3;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x16;
  return 0xffffffff;
}


