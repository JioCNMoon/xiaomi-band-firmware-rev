// FUN_0c2b46a4 @ 0xc2b46a4  (thumb)

uint FUN_0c2b46a4(int param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 param_5)

{
  uint extraout_r1;
  undefined8 uVar1;
  
  FUN_0c298eb0(param_1,param_2,param_5);
  if (-1 < (int)extraout_r1) {
    return extraout_r1 >> 0x1f;
  }
  if (*(char *)(param_1 + 0x34) == '\x03') {
    uVar1 = FUN_0c2be7e4(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x708),
                         *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                         *(undefined4 *)(param_1 + 0x714));
    FUN_0c29cd8c(param_1,0x2cbeb7e0,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  else if (*(char *)(param_1 + 0x34) == '\x04') {
    uVar1 = FUN_0c2be7e4(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x708),
                         *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                         *(undefined4 *)(param_1 + 0x714));
    FUN_0c29cd8c(param_1,0x2cbeb80c,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  else if (*(int *)(param_1 + 0x8c) == -1 && *(int *)(param_1 + 0x88) == -1) {
    uVar1 = FUN_0c2be7e4(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x708),
                         *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                         *(undefined4 *)(param_1 + 0x714));
    FUN_0c29cd8c(param_1,0x2cbeb890,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                 *(undefined8 *)(param_1 + 0x98));
  }
  else {
    uVar1 = FUN_0c2be7e4(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x708),
                         *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                         *(undefined4 *)(param_1 + 0x714));
    FUN_0c29cd8c(param_1,0x2cbeb83c,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),
                 *(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x88));
  }
  if (8 < *(byte *)(param_1 + 0x34)) {
    FUN_0c2991a8(*(undefined4 *)(param_1 + 0x18),2);
    *param_3 = 1;
  }
  *param_4 = 0x1c;
  FUN_0c2b43ac(param_1,0x1c,1);
  return extraout_r1 >> 0x1f;
}


