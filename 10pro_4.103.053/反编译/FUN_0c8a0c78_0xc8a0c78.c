// FUN_0c8a0c78 @ 0xc8a0c78  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a0c9a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8a0c9e) */
/* WARNING: Removing unreachable block (ram,0x0c8a0ca0) */

undefined4 FUN_0c8a0c78(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  param_2 = (uint)*(byte *)(param_1 + 0x8b0) + param_2;
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x7c));
  if (((int)(uint)*(byte *)(param_1 + 0x8b0) <= param_2) && (param_2 < iVar2)) {
    uVar1 = (*(code *)0x1c02fc7d)(*(undefined4 *)(param_1 + 0x7c),param_2);
    return uVar1;
  }
  return 0;
}


