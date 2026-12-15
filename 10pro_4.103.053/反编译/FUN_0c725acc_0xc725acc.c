// FUN_0c725acc @ 0xc725acc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c725acc(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 in_lr;
  char in_ZR;
  undefined4 *puVar5;
  
  uVar2 = uRam2010bf1c;
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffffc;
  }
  uVar4 = *(undefined4 *)register0x00000054;
  *(undefined4 *)register0x00000054 = in_lr;
  *(undefined4 *)((int)register0x00000054 + -4) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  puVar5 = (undefined4 *)((int)register0x00000054 + -0x10);
  *puVar5 = unaff_r4;
  if (cRam2011762c == '\0') {
    iVar3 = FUN_0c8fb9f4();
    if (iVar3 == 0) {
      uVar2 = FUN_0c8fbd80(uVar2);
    }
    uRam20117634 = uVar2;
    if (cRam20117800 != '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x18) = uVar2;
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2ce0016c;
      FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450);
    }
    cVar1 = cRam20117640;
    uVar2 = uRam20117634;
    if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
      *(undefined4 *)register0x00000054 = *(undefined4 *)register0x00000054;
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0xc) =
           *(undefined4 *)((int)register0x00000054 + -0xc);
      *puVar5 = *puVar5;
      if (-1 < iRam20117644) {
        if (cRam20117800 == '\0') {
          iVar3 = FUN_0c278a10(0x201176f0);
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x20) = uRam20117634;
          *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2ce0024c;
          FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450);
          iVar3 = FUN_0c278a10(0x201176f0);
        }
        if ((iVar3 == 0) || (cRam20117750 == '\0')) {
          cRam20117758 = cVar1;
          uRam20117638 = uVar2;
          cRam20117750 = 1;
          FUN_0c2789f0(uRam20117628);
          iVar3 = FUN_0c8fb964();
          if (iVar3 == 0) {
            uVar2 = FUN_0c8fbaa4();
          }
          else {
            uVar2 = 0x10;
          }
          *(undefined4 *)((int)register0x00000054 + -0x24) = uVar2;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
          FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0);
          return;
        }
        uRam20117638 = uVar2;
        cRam20117758 = cVar1;
      }
      return;
    }
  }
  else {
    uRam201176d4 = uRam2010bf1c;
    if (cRam20117800 != '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2ce0016c;
      *(undefined4 *)((int)register0x00000054 + -0x18) = uRam2010bf1c;
      FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450);
      return;
    }
  }
  return;
}


