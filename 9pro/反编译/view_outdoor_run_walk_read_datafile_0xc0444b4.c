// view_outdoor_run_walk_read_datafile @ 0xc0444b4  (thumb)

void view_outdoor_run_walk_read_datafile(int *param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  pcVar1 = *(code **)(*param_1 + 0xc);
  if (pcVar1 == (code *)0x0) {
    param_1 = (int *)func_0x0c064b8a(0x2c5d8eb9,0x170);
  }
  (*pcVar1)(param_1,&uStack_20);
  uVar2 = (uint)((ulonglong)uStack_20 * 10000);
  uVar3 = iStack_18 / 100000;
  *param_2 = uVar2 + uVar3;
  param_2[1] = iStack_1c * 10000 + (int)((ulonglong)uStack_20 * 10000 >> 0x20) +
               ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  return;
}


