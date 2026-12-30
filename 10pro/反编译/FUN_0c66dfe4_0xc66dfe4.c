// FUN_0c66dfe4 @ 0xc66dfe4  (thumb)

void FUN_0c66dfe4(undefined4 *param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int unaff_r5;
  code *pcVar3;
  uint unaff_r6;
  uint *unaff_r7;
  byte in_r12;
  
  bVar2 = *(byte *)(param_1 + 7);
  *(byte *)(param_1 + 8) = in_r12;
  uVar1 = *(undefined1 *)(unaff_r5 + 2);
  *(undefined1 *)((int)param_1 + 0x22) = uVar1;
  *(undefined1 *)((int)param_1 + 0x21) = uVar1;
  *(undefined1 *)(unaff_r7 + 1) = uVar1;
  *unaff_r7 = param_2 & 0xff | (unaff_r6 & 0xff) << 8 | (uint)bVar2 << 0x10 | (uint)in_r12 << 0x18;
  uVar1 = *(undefined1 *)(unaff_r5 + 3);
  pcVar3 = (code *)*param_1;
  if (param_2 == 0) {
    FUN_0c66eb98(param_1,uVar1);
    if (*(char *)(param_1 + 7) == '\x01') {
      uRam200e0aa8 = uVar1;
    }
  }
  else {
    FUN_0c66ec40();
  }
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(uVar1,0x6000);
  }
  return;
}


