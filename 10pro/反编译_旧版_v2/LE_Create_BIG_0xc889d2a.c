// LE_Create_BIG @ 0xc889d2a  (FUN_0c3a2658)

void LE_Create_BIG(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(**(int **)(param_1 + 8) + 0xa0);
  (*pcVar1)(*(int **)(param_1 + 8),pcVar1,*(undefined4 *)(param_4 + 0x10),
            *(undefined4 *)(param_4 + 0x14));
  return;
}


