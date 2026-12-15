// gradual_wake_up @ 0xc7ab4dd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gradual_wake_up(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined2 auStack_12 [3];
  
  if ((*(int *)(param_1 + 0x20) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 0x3c), pcVar2 == (code *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c7ab52c,_DAT_0c7ab528,_DAT_0c7ab524);
    return;
  }
  auStack_12[0] = 0;
  iVar1 = (*pcVar2)(param_2,auStack_12);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c596508(param_1 + 0x24,auStack_12[0]);
  return;
}


