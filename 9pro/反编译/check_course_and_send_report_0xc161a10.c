// check_course_and_send_report @ 0xc161a10  (thumb)

void check_course_and_send_report(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  FUN_0c14ae90(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  while( true ) {
    if (*(int *)(param_2 + 0x14) <= iVar1) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar1 * 8));
    iVar1 = iVar1 + 1;
  }
  FUN_0c14ad84(param_1);
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x20) <= iVar1) break;
    iVar2 = iVar1 * 0x14 + *(int *)(param_2 + 0x1c);
    if (*(char *)(iVar2 + 8) == '\0') {
      FUN_0c14c3ec(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar2 + 4));
    }
    FUN_0c14ae90(param_1,*(undefined4 *)(iVar2 + 0x10));
    FUN_0c14ae90(param_1,*(undefined4 *)(iVar2 + 0xc));
    iVar1 = iVar1 + 1;
  }
  FUN_0c14ad84(param_1);
  FUN_0c14ad84(param_1,*(undefined4 *)(param_2 + 0x28));
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x38) <= iVar1) break;
    FUN_0c14ae90(param_1,*(undefined4 *)(iVar1 * 0xc + *(int *)(param_2 + 0x34) + 4));
    iVar1 = iVar1 + 1;
  }
  FUN_0c14ad84(param_1);
  FUN_0c14c0d0(param_1,extraout_r1,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
  FUN_0c14c0d0(param_1,extraout_r1_00,*(undefined4 *)(param_2 + 0x48),
               *(undefined4 *)(param_2 + 0x4c));
  FUN_0c14c0d0(param_1,extraout_r1_01,*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100)
              );
  FUN_0c14c0d0(param_1,extraout_r1_02,*(undefined4 *)(param_2 + 0x68),
               *(undefined4 *)(param_2 + 0x6c));
  FUN_0c14ac2e(param_2 + 8);
  FUN_0c14ad84(param_1,param_2);
  return;
}


