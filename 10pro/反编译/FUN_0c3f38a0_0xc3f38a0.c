// FUN_0c3f38a0 @ 0xc3f38a0  (thumb)

undefined4 FUN_0c3f38a0(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 0xc) {
    uVar2 = *(undefined4 *)(param_2 * 4 + 0x2cd1880c);
  }
  else {
    uVar2 = 0x2cb84974;
  }
  FUN_0c5ed170(3,0x2cb84984,0x2cd18860,uVar2);
  if (((param_1 == 0) || (param_3 == (undefined2 *)0x0)) || (10 < param_2 - 1)) {
    *param_3 = 0;
    FUN_0c5ed170(1,0x2cb84998,0x2cd18860,param_1,param_2);
  }
  else {
    iVar1 = param_1 + param_2 * 8;
    if (*(int *)(iVar1 + 4) != 0) {
      *param_3 = *(undefined2 *)(param_1 + param_2 * 8);
      return *(undefined4 *)(iVar1 + 4);
    }
    FUN_0c5ed170(1,0x2cb849bc,0x2cd18860,uVar2);
    *param_3 = 0;
  }
  return 0;
}


