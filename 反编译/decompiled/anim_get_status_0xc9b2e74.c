/* anim_get_status @ 0xc9b2e74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void anim_get_status(int param_1,int param_2)

{
  undefined4 uStack00000000;
  int iStack00000004;
  int iStack00000008;
  
  uStack00000000 = *(undefined4 *)(param_1 + 8);
  iStack00000004 = param_1;
  iStack00000008 = param_2;
  func_0x0c130d74(6,_DAT_0c9b2eb4,_DAT_0c9b2eb0,_DAT_0c9b2eac);
  if (*(int *)(param_1 + 0x18) != param_2) {
    *(int *)(param_1 + 0x18) = param_2;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b0214(1);
      return;
    }
  }
  return;
}

