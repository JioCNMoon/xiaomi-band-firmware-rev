// FUN_0c25c67c @ 0xc25c67c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c25c6b2) */
/* WARNING: Removing unreachable block (ram,0x0c25c6c4) */

undefined1
FUN_0c25c67c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(*(int *)(*(int *)(param_1 + 0x18) + 300) == param_2);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x18) + (uVar2 + 0x4e) * 4))();
  *param_5 = uVar1;
  return 0;
}


