// sc7061_getreg8 @ 0xc901d5d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_getreg8(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  puVar1 = _DAT_0c901dc8;
  if ((param_1 == 0) || (pcVar2 = *(char **)(param_1 + 0x114), pcVar2 == (char *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c901dd4,_DAT_0c901dc0,_DAT_0c901dd0,0x67);
    return;
  }
  if ((*pcVar2 == '\x02') && (pcVar2[1] == 'g')) {
    func_0x0ca4ef40(6,0,_DAT_0c901dc4,_DAT_0c901dc0,_DAT_0c901dbc);
    func_0x0c8a991c(_DAT_0c901dcc);
    if (puVar1[1] != 0) {
      func_0x0ca57f88();
      puVar1[1] = 0;
    }
    *puVar1 = 0;
  }
  return;
}


