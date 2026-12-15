// FUN_0c73852c @ 0xc73852c  (thumb)

/* WARNING: Possible PIC construction at 0x0c73854e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73855e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c738552) */
/* WARNING: Removing unreachable block (ram,0x0c738562) */

void FUN_0c73852c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c732644(*(int *)(param_1 + 0x34),param_1 + 0x34,param_3,param_4,param_4);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x20))(*(int *)(param_1 + 0x34),0x12);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x40);
  return;
}


