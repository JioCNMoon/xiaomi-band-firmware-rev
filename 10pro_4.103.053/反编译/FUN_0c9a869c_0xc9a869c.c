// FUN_0c9a869c @ 0xc9a869c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9aa694) */

void FUN_0c9a869c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_10c [88];
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 auStack_a4 [148];
  
  puVar3 = puRam2011f2c4;
  param_1 = param_1 + *(ushort *)(param_1 + 4) + 8;
  switch(*(byte *)(param_1 + 1) & 0x3f) {
  case 0:
    uVar4 = 0x4001;
    auStack_a4[0] = *(undefined1 *)(param_1 + 3);
    break;
  case 1:
    uVar4 = 0x500a;
    auStack_10c[0] = *(undefined1 *)(param_1 + 3);
    goto FUN_0c9a9d88;
  default:
    return;
  case 3:
    uVar4 = 0x4000;
    auStack_a4[0] = *(undefined1 *)(param_1 + 3);
    break;
  case 4:
    uVar4 = 0x4003;
    auStack_a4[0] = *(undefined1 *)(param_1 + 3);
    break;
  case 6:
    iVar5 = FUN_0c99fb7c(6,param_1 + 3,1);
    if (iVar5 == 0) {
      return;
    }
    uVar1 = *puVar3;
    uVar2 = *(undefined1 *)(param_1 + 3);
    FUN_0c9a8ee0(4);
    uStack_b2 = 0;
    uStack_b4 = uVar2;
    uStack_b3 = uVar1;
    while (iVar5 = FUN_0c99ce64(0x2011f1a0), iVar5 != 0) {
      FUN_0c99cc54();
    }
    while (iVar5 = FUN_0c99ce64(0x2011f194), iVar5 != 0) {
      FUN_0c99cc54();
    }
    if (pcRam2011f190 != (code *)0x0) {
      (*pcRam2011f190)(0,0x6002,&uStack_b4);
    }
    if (pcRam2011f230 != (code *)0x0) {
      (*pcRam2011f230)(0x4005,&uStack_b4);
    }
    return;
  case 0xb:
    uVar4 = 0x500c;
    auStack_10c[0] = *(undefined1 *)(param_1 + 3);
FUN_0c9a9d88:
    if (pcRam2011f234 != (code *)0x0) {
      (*pcRam2011f234)(uVar4,auStack_10c);
      return;
    }
    return;
  }
  if (pcRam2011f230 != (code *)0x0) {
    (*pcRam2011f230)(uVar4,auStack_a4);
    return;
  }
  return;
}


