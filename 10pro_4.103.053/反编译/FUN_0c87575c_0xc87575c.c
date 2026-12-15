// FUN_0c87575c @ 0xc87575c  (thumb)

/* WARNING: Possible PIC construction at 0x0c875782: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c875786) */

void FUN_0c87575c(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x9c) != 0) {
    func_0x0c5960c0();
    if ((*(int *)(param_2 + 0x94) != 0) && ((int)((uint)*(byte *)(param_2 + 0xa0) << 0x1e) < 0)) {
      func_0x0c595dd0();
      *(undefined4 *)(param_2 + 0x94) = 0;
    }
  }
  if (*(int *)(param_2 + 0x98) != 0) {
    (*(code *)0x2c6c89)(*(int *)(param_2 + 0x98),0xc875735);
    return;
  }
  return;
}


