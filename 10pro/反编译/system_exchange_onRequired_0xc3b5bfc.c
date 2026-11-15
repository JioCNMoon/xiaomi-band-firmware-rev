// system_exchange_onRequired @ 0xc3b5bfc  (FUN_0c3a2658)

undefined4 system_exchange_onRequired(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x2cd112fc) {
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd112fc,0);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      func_0x0c130d20(6,0x2cb7a07c,0x2cb7a058);
      return 0;
    }
  }
  else if (param_2 == 0x2cd464bc) {
    if (param_4[8] == '\x02') {
      func_0x0c130d20(7,0x2cb7a0b0,0x2cb7a058,*(undefined4 *)(param_1 + 0xc));
      iVar2 = *(int *)(param_1 + 0xc);
      if ((((iVar2 != -1) && (*(char *)(param_1 + 0x14) != '\0')) &&
          ((uint)*(ushort *)(param_4 + 10) == iVar2 * ((int)(uint)*(ushort *)(param_4 + 10) / iVar2)
          )) && (func_0x0c130d20(6,0x2cb7a0dc,0x2cb7a058), *(int *)(param_1 + 0x10) == 0)) {
        func_0x0c130d20(6,0x2cb7a0f4,0x2cb7a058);
        func_0x0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd112fc,0);
        uVar1 = modifyAnim(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x10) = uVar1;
      }
    }
  }
  else if (param_2 == 0x2cd4643c) {
    if (param_4 != (char *)0x0) {
      if (*param_4 == '\0') {
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
      else if (*param_4 == '\x02') {
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
    }
  }
  else if (param_2 == 0x2cd112ec) {
    *(bool *)(param_1 + 0x15) = (byte)param_4[8] < 2;
    return 0;
  }
  return 0;
}


