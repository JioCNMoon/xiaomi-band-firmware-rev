// FUN_0c3297a0 @ 0xc3297a0  (thumb)

void FUN_0c3297a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = *(uint *)(param_2 + 8);
  uVar2 = uVar3 & 0xf000;
  if (uVar2 == 0xa000) {
    *(undefined1 *)(param_1 + 0xb0) = 0x32;
    uVar3 = *(uint *)(param_2 + 8);
  }
  else if (uVar2 == 0x8000) {
    *(undefined1 *)(param_1 + 0xb0) = 0x30;
    uVar3 = *(uint *)(param_2 + 8);
  }
  else if (uVar2 == 0x4000) {
    *(undefined1 *)(param_1 + 0xb0) = 0x35;
    uVar3 = *(uint *)(param_2 + 8);
  }
  else if (uVar2 == 0x2000) {
    *(undefined1 *)(param_1 + 0xb0) = 0x33;
    uVar3 = *(uint *)(param_2 + 8);
  }
  else if (uVar2 == 0x6000) {
    *(undefined1 *)(param_1 + 0xb0) = 0x34;
    uVar3 = *(uint *)(param_2 + 8);
  }
  else if ((uVar2 == 0x1000) || (uVar2 == 0xc000)) {
    *(undefined1 *)(param_1 + 0xb0) = 0x36;
    uVar3 = *(uint *)(param_2 + 8);
  }
  if ((uVar3 & 0xb000) == 0x2000) {
    uVar2 = *(uint *)(param_2 + 0x18);
    FUN_0ca46938(param_1 + 0x15d,8,0x2cbf7d58,6,(uVar2 << 0x10) >> 0x18);
    FUN_0ca46938(param_1 + 0x165,8,0x2cbf7d58,6,uVar2 & 0xff);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  puVar1 = (undefined4 *)FUN_0ca45bdc(uVar4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0ca4ecfc(param_1 + 0x11d,*puVar1,0x20);
  }
  FUN_0ca46938(param_1 + 0x80,8,0x2cbf7d58,6,uVar4);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  puVar1 = (undefined4 *)FUN_0ca40e10(uVar4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0ca4ecfc(param_1 + 0x13d,*puVar1,0x20);
  }
  FUN_0ca46938(param_1 + 0x88,8,0x2cbf7d58,6,uVar4);
  uVar2 = *(uint *)(param_2 + 8);
  if ((uVar2 & 0xf000) == 0xc000) {
    uVar2 = uVar2 & 0xffff3fff | 0x1000;
  }
  FUN_0ca46938(param_1 + 0x78,8,0x2cbf7d58,6,uVar2);
  FUN_0c32a3e4(*(undefined4 *)(param_2 + 0x38),param_1 + 0x9c,0xc);
  if ((*(uint *)(param_2 + 8) & 0xf000) == 0x8000) {
    uVar4 = *(undefined4 *)(param_2 + 0x20);
  }
  else {
    uVar4 = 0;
  }
  FUN_0ca46938(param_1 + 0x90,0xc,0x2cbf7dd4,0xb,uVar4);
  *(undefined1 *)(param_1 + 0x9b) = 0x20;
  return;
}


