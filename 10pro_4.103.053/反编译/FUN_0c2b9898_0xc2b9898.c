// FUN_0c2b9898 @ 0xc2b9898  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2b98ce) */
/* WARNING: Removing unreachable block (ram,0x0c2b98e0) */

undefined1
FUN_0c2b9898(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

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


