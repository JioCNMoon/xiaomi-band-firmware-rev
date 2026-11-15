/* get_widget_v3_group_list @ 0xc6531e8 */

/* WARNING: Removing unreachable block (ram,0x0c653230) */
/* WARNING: Removing unreachable block (ram,0x0c6532ac) */

undefined4
get_widget_v3_group_list
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r12;
  
  if (*(int *)(param_2 + 0x6c) < 0xd4) {
    uRamfffffd32 = param_5;
    uRamfffffd36 = in_r12;
    iVar1 = func_0x0c2f0be0(*puRam0c653234,uRam0c653238,0x26,0xe,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x12;
    }
    return uVar2;
  }
  uVar2 = func_0x0c130d74(3,uRam0c653350,uRam0c653338,uRam0c653334);
  return uVar2;
}

