// FUN_0c9fda90 @ 0xc9fda90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9fda90(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char in_CY;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined1 auStack_68 [84];
  
  if (in_CY != '\0') {
    if (param_1 == 0) {
      FUN_0c124180(uRam0c9fda94,0x106,0);
    }
    else {
      FUN_0c12a8bc(&stack0x00000010,0x40,_FUN_0c9fda90,*(undefined4 *)(param_2 * 4 + 0x2cdc315c));
      param_7 = in_stack_0000006c;
      param_6 = in_stack_00000068;
      param_5 = in_stack_00000064;
      iVar1 = FUN_0c9fde5c(&stack0x00000010,param_3,in_stack_00000060,param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
    FUN_0c130d20(3,0x2ccbd384,0x2ccbd22c,0x2cdc3108);
    return -1;
  }
  if (0xca < unaff_r4) {
    param_2 = param_2 + 8;
    if (0xdb < unaff_r4) goto LAB_0c9fdaf8;
    if (unaff_r4 < 0xcb) {
      if (param_1 == 0) {
        aod_alarm_cb();
      }
      else {
        *(undefined4 *)(param_1 + 0x90) = unaff_r8;
        *(undefined4 *)(param_1 + 0x94) = unaff_r9;
        *(int *)(param_1 + 0x9c) = unaff_r6;
        *(int *)(unaff_r5 + 0x10) = param_1;
        iVar1 = FUN_0c2284b0();
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2ccbd358,0x2ccbd22c,0x2cdc3148);
          return unaff_r5;
        }
        aod_alarm_cb();
        aod_alarm_cb(param_1);
      }
      return 0;
    }
    register0x00000054 = (BADSPACEBASE *)auStack_68;
  }
  if (param_1 == 0) {
    FUN_0c124180(0x2ccbd308,0x106,0);
  }
  else {
    unaff_r6 = -1;
    FUN_0c12a8bc((undefined4 *)((int)register0x00000054 + 0x10),0x40,0x2ccbd2d0,
       *(undefined4 *)(param_2 * 4 + 0x2cdc315c));
    *(undefined4 *)((int)register0x00000054 + 8) = *(undefined4 *)((int)register0x00000054 + 0x70);
    *(undefined4 *)register0x00000054 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + 4) = *(undefined4 *)((int)register0x00000054 + 0x6c);
    iVar1 = FUN_0c9fde5c((undefined4 *)((int)register0x00000054 + 0x10),param_3,
                         *(undefined4 *)((int)register0x00000054 + 0x68),param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  param_1 = 3;
  param_4 = 0x2cdc3108;
  param_3 = 0x2ccbd22c;
  param_2 = 0x2ccbd384;
LAB_0c9fdaf8:
  FUN_0c130d20(param_1,param_2,param_3,param_4);
  return unaff_r6;
}


