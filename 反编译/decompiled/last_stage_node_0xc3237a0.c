/* last_stage_node @ 0xc3237a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void last_stage_node(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  
  (*(code *)*param_4)(param_1,param_2,2);
  (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))
            (*(int **)(unaff_r4 + 0xc),*unaff_r4,_DAT_0c3237ec,_DAT_0c3237e8);
  (**(code **)(**(int **)(unaff_r4 + 0xc) + 4))(*(int **)(unaff_r4 + 0xc),*unaff_r4,2,10);
  *unaff_r5 = 1;
  return;
}

