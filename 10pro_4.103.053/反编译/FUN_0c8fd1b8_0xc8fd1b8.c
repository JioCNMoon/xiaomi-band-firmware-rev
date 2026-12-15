// FUN_0c8fd1b8 @ 0xc8fd1b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c86d66e) */
/* WARNING: Removing unreachable block (ram,0x0c86d680) */
/* WARNING: Removing unreachable block (ram,0x0c86d688) */

int FUN_0c8fd1b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0ca57a40(uRam20133f48,param_1,param_3,0x20133f48,param_4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0xc;
    return 0;
  }
  return iVar1;
}


