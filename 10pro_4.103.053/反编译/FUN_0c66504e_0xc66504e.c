// FUN_0c66504e @ 0xc66504e  (thumb)

void FUN_0c66504e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_4 + 4) == '\x01') {
    uVar2 = 10;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x25) = uVar2;
  if (*(char *)(param_4 + 5) == '\x02') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x50;
  }
  *(undefined1 *)(param_1 + 0x26) = uVar1;
  FUN_0ca4ef40(6,0,0x2cc59e8c,0x2cc57734,0x2cdcbdac,uVar2,uVar1);
  return;
}


