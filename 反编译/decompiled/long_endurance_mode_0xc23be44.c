/* long_endurance_mode @ 0xc23be44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void long_endurance_mode(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 0xc);
  if (cVar1 == '\x04') {
    (*(code *)*_DAT_0c23be8c)(*(undefined4 *)(param_2 + 0x14));
    cVar1 = *(char *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  if (cVar1 != '\0') {
    iVar2 = func_0x0c2315f8(param_2 + 0x14);
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 0x2c) == 0) {
        func_0x0c23f7a0(param_1,uRam0c23be94);
      }
      else {
        func_0x0c23f7a0(param_1,uRam0c23be90);
      }
    }
    *(undefined1 *)(param_2 + 0xc) = 0;
    return;
  }
  return;
}

