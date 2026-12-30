// FUN_0c2efb84 @ 0xc2efb84  (thumb)

char FUN_0c2efb84(int param_1,undefined4 *param_2,int *param_3,ushort *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  undefined1 auStack_2a0 [320];
  undefined4 uStack_160;
  undefined2 uStack_15c;
  ushort uStack_15a;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if (param_1 == 0) {
    return '\a';
  }
  uStack_160 = *param_2;
  uStack_15c = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0x54);
  if ((cVar1 == '\0') && (*param_4 = uStack_15a, cVar1 = cStack_2d0, uStack_15a != 0)) {
    iVar2 = async_complete_screen_state_change(uStack_15a,0x14);
    *param_3 = iVar2;
    if (iVar2 == 0) {
      return '\x03';
    }
    func_0x0c4c8db0(iVar2,auStack_2a0,(uint)*param_4 * 0x14);
    cVar1 = cStack_2d0;
  }
  return cVar1;
}


