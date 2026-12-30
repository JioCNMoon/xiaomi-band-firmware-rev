// FUN_0c5ab98c @ 0xc5ab98c  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x0c5ab324) */

void FUN_0c5ab98c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (undefined1)param_1;
  *(undefined1 *)(unaff_r5 + 0x1d) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x1d) = unaff_r4;
  if (param_2 == 0) {
    *(undefined1 *)(param_3 + 0x1e) = unaff_r4;
    FUN_0c130d20(6,0x2cbe77a8,0x2cbe6f9c,0x2cd3e4ac);
    FUN_0c125c38(0x2cbe7718);
    sport_set_algo_config();
    handle_start_sport_by_tv();
    FUN_0c5a9fc8(6);
    return;
  }
  *(undefined1 *)(unaff_r5 + 0x1e) = uVar1;
  *(undefined1 *)(param_4 + 0x1c) = uVar1;
  handle_start_sport_by_tv();
  FUN_0c130d20(6,0x2cbe77c0,0x2cbe6f9c,0x2cd3e498);
  iVar2 = func_0x0c4c8310(param_1);
  uVar3 = func_0x0c4c8dc0();
  *(undefined4 *)(iVar2 + 0x1c) = uVar3;
  func_0x0c4c91b0(*(undefined4 *)(iVar2 + 8),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0xc),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x10),1);
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x14),1);
  uVar3 = func_0x0c4c7ed0(&UNK_0c66bb69,60000,iVar2);
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  uVar3 = FUN_0c9e5078(0x2ccf2ecc,0,&UNK_0c66ba59,iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar3;
  return;
}


