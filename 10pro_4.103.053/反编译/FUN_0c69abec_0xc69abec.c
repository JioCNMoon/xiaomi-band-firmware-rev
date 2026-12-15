// FUN_0c69abec @ 0xc69abec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c69abec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 200) != 0) {
    (**(code **)(*(int *)(param_1 + 200) + 0x3c))(param_2);
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -1;
    }
    else {
      *puVar1 = 0x50001;
      puVar1[1] = 0;
      puVar1[2] = 0;
      iVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return iVar2;
  }
  return param_1;
}


