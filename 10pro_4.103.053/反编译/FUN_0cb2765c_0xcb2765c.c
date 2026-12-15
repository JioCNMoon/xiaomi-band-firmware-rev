// FUN_0cb2765c @ 0xcb2765c  (thumb)

void FUN_0cb2765c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  
  if (3 < param_5 - 1U) {
    return;
  }
  if (*(int *)(param_1 + 0xf8) == 0) {
    *(undefined4 *)(param_1 + 0xf8) = 0xcb26f97;
    *(undefined4 *)(param_1 + 0xfc) = 0xcb26fbf;
    *(undefined4 *)(param_1 + 0x100) = 0xcb26fdb;
    if ((int)(*(byte *)(param_1 + 0xa0) + 7) >> 3 == 1) {
      uVar1 = 0xcb27025;
    }
    else {
      uVar1 = 0xcb2707b;
    }
    *(undefined4 *)(param_1 + 0x104) = uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb276a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + (param_5 + 0x3d) * 4))(param_2,param_3,param_4);
  return;
}


