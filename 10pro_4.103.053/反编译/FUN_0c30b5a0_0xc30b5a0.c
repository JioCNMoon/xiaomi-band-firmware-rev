// FUN_0c30b5a0 @ 0xc30b5a0  (thumb)

void FUN_0c30b5a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,0,0x1c,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 **)(param_1 + 0x1b4) = puVar1;
  *puVar1 = 0xc30b349;
  puVar1[1] = 0xc30b021;
  puVar1[2] = 0xc30b055;
  puVar1[3] = 0xc30b009;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}


