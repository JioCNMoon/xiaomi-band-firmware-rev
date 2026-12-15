// FUN_0cb1b4ea @ 0xcb1b4ea  (thumb)

void FUN_0cb1b4ea(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  do {
    iVar1 = param_1 + (7 - param_4) * 4;
    *(char *)(param_1 + (7 - param_4) * 4) =
         (char)((uint)*(undefined4 *)(param_2 + param_4 * 4) >> 0x18);
    *(char *)(iVar1 + 1) = (char)((uint)*(undefined4 *)(param_2 + param_4 * 4) >> 0x10);
    *(char *)(iVar1 + 2) = (char)((uint)*(undefined4 *)(param_2 + param_4 * 4) >> 8);
    *(char *)(iVar1 + 3) = (char)*(undefined4 *)(param_2 + param_4 * 4);
    param_4 = param_4 + 1;
  } while (param_4 < 8);
  return;
}


