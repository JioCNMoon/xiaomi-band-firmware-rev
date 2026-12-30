// FUN_0c0cc82a @ 0xc0cc82a  (thumb)

void FUN_0c0cc82a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  code *pcVar1;
  int iVar2;
  
  iVar2 = param_1[8];
  FUN_0c0cc2ae(param_1 + 2);
  *param_1 = *param_1 + -1;
  pcVar1 = (code *)param_1[7];
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(extraout_r1,param_1[3],param_3,pcVar1,param_4);
  }
  FUN_0c0b66ba(iVar2,extraout_r1);
  return;
}


