// AlgoRunpos @ 0xc326ee4  (thumb)

int AlgoRunpos(int param_1)

{
  int iVar1;
  
  iVar1 = async_complete_screen_state_change(0x84,1);
  if ((iVar1 != 0) && (param_1 != 0)) {
    FUN_0c130bd8(iVar1,param_1,0xf);
  }
  return iVar1;
}


