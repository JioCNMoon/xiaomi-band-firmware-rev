// FUN_0c913eb8 @ 0xc913eb8  (thumb)

void FUN_0c913eb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0xc) = param_1;
  *(undefined4 *)(param_3 + 0x10) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0c33b802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)**(undefined4 **)(param_3 + 8) + 4) + 0x54))
            (*(undefined4 **)(param_3 + 8),0xc913891);
  return;
}


