// FUN_0c3be740 @ 0xc3be740  (thumb)

void FUN_0c3be740(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < param_3) {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
    *(uint *)(param_1 + 0x3c) = param_2;
    *(uint *)(param_1 + 0x40) = param_3;
    if ((*(char *)(param_1 + 0x2a) == '\x02') && (*(int *)(param_1 + 0x30) == 0)) {
      iVar1 = FUN_0c1da288(&UNK_0c43c865,100,param_1,0,param_4);
      *(int *)(param_1 + 0x30) = iVar1;
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    }
    FUN_0c1bb38a(param_1);
  }
  else {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe;
  }
  return;
}


