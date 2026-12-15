// FUN_0c665fb8 @ 0xc665fb8  (thumb)

void FUN_0c665fb8(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  iVar1 = iRam20106ea0;
  if (iRam20106ea0 == 0) {
    return;
  }
  if (*(char *)(iRam20106ea0 + 4) == '\x01') {
    uVar3 = 10;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x25) = uVar3;
  if (*(char *)(iVar1 + 5) == '\x02') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x50;
  }
  *(undefined1 *)(param_1 + 0x26) = uVar2;
  FUN_0ca4ef40(6,0,0x2cc59e8c,0x2cc57734,0x2cdcbdac,uVar3,uVar2);
  return;
}


