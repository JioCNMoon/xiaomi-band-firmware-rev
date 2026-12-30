// zhcK @ 0xc2cd008  (thumb)

int zhcK(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < 3) {
    iVar1 = async_complete_screen_state_change(1,0x14);
    if (param_2 == 0) {
      param_2 = 0x276855;
    }
    *(int *)(iVar1 + 8) = param_2;
    *(uint *)(iVar1 + 0xc) = param_1;
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0x16;
  return 0;
}


