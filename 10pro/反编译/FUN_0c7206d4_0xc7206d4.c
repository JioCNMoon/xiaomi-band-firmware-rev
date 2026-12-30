// FUN_0c7206d4 @ 0xc7206d4  (thumb)

undefined4 FUN_0c7206d4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_14;
  byte bStack_13;
  
  uVar1 = FUN_0c717fd0();
  iVar2 = FUN_0c641d3c(0,&uStack_14);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)bStack_13;
  }
  iVar3 = FUN_0c641d3c(1,&uStack_14);
  if (iVar3 != 0) {
    if (bStack_13 == 0) {
      uVar5 = uVar5 | 2;
    }
    if (iVar2 != 0) {
      uVar4 = FUN_0c714708(0x2cc2222c);
      uVar5 = uVar5 | 4;
      uStack_14 = (undefined1)uVar5;
      goto joined_r0x0c72070c;
    }
  }
  uVar4 = FUN_0c714708(0x2cc2222c);
  uStack_14 = (char)uVar5;
joined_r0x0c72070c:
  if (uVar4 < 4) {
    uVar5 = FUN_0c714708(0x2cc2222c);
  }
  else {
    FUN_0c6427d0(0x2cc2721c,uVar5,uVar5 & 1,(uVar5 << 0x1e) >> 0x1f,(uVar5 << 0x1d) >> 0x1f);
    uStack_14 = (undefined1)uVar5;
    uVar5 = FUN_0c714708(0x2cc2222c);
  }
  if (uVar5 < 3) {
    uVar5 = FUN_0c714708(0x2cc2222c);
  }
  else {
    FUN_0c6427d0(0x2cc2725c,uVar1,uStack_14);
    uVar5 = FUN_0c714708(0x2cc2222c);
  }
  if (uVar5 < 5) {
    iVar2 = FUN_0c717e94(uVar1);
  }
  else {
    FUN_0c6427d0(0x2cc27174,0x2cd9ea5c,0x10,1);
    iVar2 = FUN_0c717e94(uVar1);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc2222c);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc271ac,0x2cd9ea5c,uVar1);
    }
    uVar1 = 2;
  }
  else {
    uVar1 = readlink(iVar2,0x10,&uStack_14,1);
  }
  return uVar1;
}


