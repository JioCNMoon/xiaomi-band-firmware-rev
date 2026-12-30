// FUN_0c6460f2 @ 0xc6460f2  (thumb)

void FUN_0c6460f2(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  char cVar5;
  int iVar6;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc1298c,0x2cb9da58,0x2cd4a148);
  FUN_0c2e8f98(unaff_r4 + 0xc);
  FUN_0c130d20(6,0x2cc129ac,0x2cb9da58,0x2cd4a148);
  FUN_0c2e8f98(unaff_r4 + 6);
  FUN_0c130d20(6,0x2cc129c8,0x2cb9da58,0x2cd4a148);
  FUN_0c2e8f98(unaff_r4 + 0x12);
  FUN_0c130d20(6,0x2cc129e8,0x2cb9da58,0x2cd4a148);
  FUN_0c2e8f98(unaff_r4 + 0x18);
  FUN_0c130d20(6,0x2cc12a08,0x2cb9da58,0x2cd4a148);
  FUN_0c64ef60();
  cVar5 = *(char *)(unaff_r4 + -1);
  if (cVar5 == '\x01') {
    uVar2 = FUN_0c64b180();
    iVar4 = FUN_0c2efa48(uVar2,unaff_r4 + 0x12,&stack0x00000010);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2e8f5c(unaff_r4 + 0xc,&stack0x00000010), iVar4 != 0)) {
      FUN_0c2e9048(unaff_r4 + 0xc,&stack0x00000010);
      FUN_0c2e8f98(unaff_r4 + 0xc);
      FUN_0c130d20(6,0x2cc12a24,0x2cb9da58,0x2cd4a148);
    }
    cVar5 = *(char *)(unaff_r4 + -1);
    *(undefined1 *)(unaff_r4 + -2) = 1;
    if (cVar5 == '\x01') {
      iVar4 = FUN_0c2e8f5c(0x201264ac);
      if (iVar4 != 0) {
        iVar4 = 1;
        goto LAB_0c646188;
      }
      cVar5 = *(char *)(unaff_r4 + -1);
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + -2) = 1;
  }
  if (cVar5 == '\0') {
    iVar4 = FUN_0c2e8f5c(0x201264a6);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 0;
  }
LAB_0c646188:
  FUN_0c6496a8(1,iVar4);
  iVar4 = FUN_0c2e8f28(0x201264b2);
  if (iVar4 == 0) {
    FUN_0c2e9048(0x201264a6);
    FUN_0c646050(0x2cc12a58,0x201264a6);
  }
  cVar5 = *(char *)(unaff_r4 + -1);
  if (cVar5 == '\x01') {
    iVar4 = FUN_0c2e8f28(0x201264be);
    if (iVar4 == 0) {
      FUN_0c2e9048(0x201264ac);
      FUN_0c646050(0x2cc12a7c,0x201264ac);
    }
    cVar5 = *(char *)(unaff_r4 + -1);
  }
  if (cVar5 == '\0') {
    FUN_0c2e8f40(0x201264ac);
    FUN_0c646050(0x2cc12a7c,0x201264ac);
    FUN_0c645c70(1);
  }
  FUN_0c645d7c(0x201264a6,0);
  if (*(char *)(unaff_r4 + -1) == '\x01') {
    in_stack_0000000c = 0;
    in_stack_00000010 = 0;
    iVar4 = FUN_0c2e8f28(0x201264ac);
    if (iVar4 == 0) {
      uVar2 = FUN_0c64b180();
      FUN_0c2ef980(uVar2,0,&stack0x00000010,&stack0x0000000c);
      if (0 < in_stack_0000000c) {
        iVar4 = 0;
        iVar6 = 0;
        do {
          while (iVar3 = FUN_0c2e8f5c(in_stack_00000010 + iVar4,0x201264ac), iVar3 == 0) {
            iVar6 = iVar6 + 1;
            iVar4 = iVar4 + 6;
            if (in_stack_0000000c <= iVar6) goto LAB_0c646294;
          }
          FUN_0c2e8f98(0x201264ac);
          FUN_0c130d20(6,0x2cc12ac4,0x2cb9da58,0x2cd4a110);
          uVar2 = FUN_0c64b180();
          iVar6 = iVar6 + 1;
          FUN_0c2ef948(uVar2,in_stack_00000010 + iVar4);
          iVar4 = iVar4 + 6;
        } while (iVar6 < in_stack_0000000c);
      }
LAB_0c646294:
      if (in_stack_00000010 != 0) {
        aod_alarm_cb();
      }
    }
    else {
      FUN_0c130d20(3,0x2cc12aa4,0x2cb9da58,0x2cd4a110);
    }
    FUN_0c2e8f98(0x201264ac);
    FUN_0c130d20(6,0x2cc12adc,0x2cb9da58,0x2cd4a148);
    uVar2 = FUN_0c64b180();
    CURLFTPSSL_CCC_NONE(uVar2,0x201264ac);
    FUN_0c645d7c(0x201264ac,1);
  }
  uVar1 = (uint)in_stack_0000000c >> 0x10;
  in_stack_0000000c = CONCAT22((ushort)uVar1 & 0xff00,0x101);
  iVar4 = FUN_0c9fdf38(3,5,&stack0x0000000c);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c648a1c(0xb,&stack0x00000010,iVar4);
  return;
}


