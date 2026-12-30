// FUN_0c2b6f34 @ 0xc2b6f34  (thumb)

void FUN_0c2b6f34(int param_1,int param_2)

{
  if (piRam200cf6ec == (int *)0x0) {
    piRam200cf6ec = (int *)FUN_0c2af5e4();
  }
  if (((*piRam200cf6ec != param_2) && ((char)piRam200cf6ec[1] != '\0')) && (param_1 != 0)) {
    FUN_0c2b6ef4();
    FUN_0c070790(piRam200cf6ec);
    piRam200cf6ec = (int *)0x0;
    piRam200cf6ec = (int *)FUN_0c2af5e4(1,param_2);
  }
  if ((((char)piRam200cf6ec[1] != '\0') && (param_1 == 0)) && (*piRam200cf6ec == param_2)) {
    FUN_0c2b6ef4();
    FUN_0c070790(piRam200cf6ec);
    piRam200cf6ec = (int *)0x0;
  }
  return;
}


