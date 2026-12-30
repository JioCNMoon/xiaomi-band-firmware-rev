// async_complete_screen_state_change @ 0xc138fcc  (thumb)

int async_complete_screen_state_change
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c137c7c(uRam200f4c28,param_1,param_2,param_1,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0xc;
  return 0;
}


