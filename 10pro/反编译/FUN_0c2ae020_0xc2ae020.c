// FUN_0c2ae020 @ 0xc2ae020  (thumb)

void FUN_0c2ae020(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,0,0x1c,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x1b4) = puVar1;
  *puVar1 = &UNK_0c36ddc9;
  puVar1[1] = &UNK_0c36daa1;
  puVar1[2] = &UNK_0c36dad5;
  puVar1[3] = &UNK_0c36da89;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}


