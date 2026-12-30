// FUN_0c82a514 @ 0xc82a514  (thumb)

undefined8 FUN_0c82a514(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = arm_usagefault(*(undefined4 *)(param_1 + 4),uRam2013cff4);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c7d595c(*(undefined4 *)(param_1 + 4),uVar1,*(undefined4 *)(*(int *)(param_1 + 8) + 0x20),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x24));
  FUN_0c7d6a4c(*(undefined4 *)(param_1 + 4),7,(int)uVar2,uVar1,0x2cc9d6e0);
  return uVar2;
}


