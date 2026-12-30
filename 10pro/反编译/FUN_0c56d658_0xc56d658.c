// FUN_0c56d658 @ 0xc56d658  (thumb)

void FUN_0c56d658(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (cRam2011d188 == '\x01') {
    uVar2 = 10;
  }
  else {
    uVar2 = 0;
  }
  if (cRam2011d189 == '\x02') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x50;
  }
  *(undefined1 *)(param_1 + 0x21) = uVar2;
  *(undefined1 *)(param_1 + 0x22) = uVar1;
  FUN_0c130d20(6,0x2cbdaa54,0x2cbdaa44,0x2cd37c8c,uVar2,uVar1);
  return;
}


