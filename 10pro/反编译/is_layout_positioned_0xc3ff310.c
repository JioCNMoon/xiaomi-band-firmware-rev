// is_layout_positioned @ 0xc3ff310  (FUN_0c3a2658)

int is_layout_positioned(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2cb88064;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    uVar1 = 0x2cb88088;
  }
  if (param_2 != 0) {
    iVar2 = func_0x0c31ae44(uVar1,(int)param_3);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  iVar2 = func_0x0c31ae94(uVar1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


