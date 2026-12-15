// miwear_opus2ogg_create @ 0xc733681  (thumb)

/* WARNING: Possible PIC construction at 0x0c7336b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7336c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7336d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7336e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7336dc) */
/* WARNING: Removing unreachable block (ram,0x0c7336cc) */
/* WARNING: Removing unreachable block (ram,0x0c7336bc) */
/* WARNING: Removing unreachable block (ram,0x0c7336ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_opus2ogg_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0xa0) != 0) {
    func_0x0c8f7404();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    param_3 = extraout_r2;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    func_0x0c732644(*(int *)(param_1 + 0x94),param_1 + 0x94,param_3,param_4,uVar1);
    (**(code **)(*(int *)(param_1 + 0x94) + 0x20))(*(int *)(param_1 + 0x94),0);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0xa4);
  return;
}


