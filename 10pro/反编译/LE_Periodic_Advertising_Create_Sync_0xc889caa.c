// LE_Periodic_Advertising_Create_Sync @ 0xc889caa  (FUN_0c3a2658)

void LE_Periodic_Advertising_Create_Sync
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(**(int **)(param_1 + 8) + 0xa4);
  (*pcVar1)(*(int **)(param_1 + 8),pcVar1,*(undefined4 *)(param_4 + 0x10),
            *(undefined4 *)(param_4 + 0x14));
  return;
}


