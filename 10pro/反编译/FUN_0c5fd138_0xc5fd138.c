// FUN_0c5fd138 @ 0xc5fd138  (thumb)

void FUN_0c5fd138(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  func_0x0c4c8980(auStack_120,0,0x100);
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  if (*(char *)(param_1 + 1) < 0) {
    FUN_0c12a8bc(&uStack_130,0x10,0x2cb72680,-(int)*(char *)(param_1 + 1));
  }
  else {
    FUN_0c12a8bc(&uStack_130,0x10,0x2cb2528c);
  }
  uVar1 = *(byte *)((int)param_1 + 6) & 3;
  if (uVar1 == 3) {
    uVar2 = 0x2cb7ffa8;
  }
  else {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd45560);
  }
  FUN_0c12a8bc(auStack_120,0xff,0x2cc026b8,&uStack_130,*param_1,*(byte *)((int)param_1 + 6) >> 2,
     *(undefined4 *)((int)param_1 + 7),uVar2,*(undefined1 *)((int)param_1 + 5));
  FUN_0c12a8bc(param_2,param_3 + -1,0x2cb72684,0x2cb71c5c,auStack_120);
  return;
}


