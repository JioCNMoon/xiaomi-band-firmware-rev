// miwear_opus2ogg_create_4 @ 0xc733680  (thumb)

/* WARNING: Possible PIC construction at 0x0c7336b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7336c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7336d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7336e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7336dc) */
/* WARNING: Removing unreachable block (ram,0x0c7336cc) */
/* WARNING: Removing unreachable block (ram,0x0c7336bc) */
/* WARNING: Removing unreachable block (ram,0x0c7336ec) */

void miwear_opus2ogg_create_4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0c8f7404();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_0c732644(*(int *)(param_1 + 0x94),param_1 + 0x94,param_3,param_4,uVar1);
    (**(code **)(*(int *)(param_1 + 0x94) + 0x20))(*(int *)(param_1 + 0x94),0);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0xa4);
  return;
}


