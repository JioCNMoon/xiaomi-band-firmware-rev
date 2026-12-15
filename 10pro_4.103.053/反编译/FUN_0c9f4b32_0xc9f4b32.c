// FUN_0c9f4b32 @ 0xc9f4b32  (thumb)

int FUN_0c9f4b32(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  
  iVar1 = (*param_4)();
  if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c9f4b4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
    return iVar1;
  }
  return iVar1;
}


