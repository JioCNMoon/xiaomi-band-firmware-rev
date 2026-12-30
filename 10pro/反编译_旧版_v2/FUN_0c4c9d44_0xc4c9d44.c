// FUN_0c4c9d44 @ 0xc4c9d44  (FUN_0c3a2658)

void FUN_0c4c9d44(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c4ba58c(10);
  if ((iVar1 == 0x11) && (uVar2 = func_0x0c4ba58c(5), (uVar2 & 0xfffd) == 0x81)) {
    uVar3 = func_0x0c131664(0);
    if ((uRam201142f8 != 0) &&
       (-(int)((ulonglong)uVar3 >> 0x20) < (int)(uint)(uRam201142f8 < (uint)uVar3))) {
      iVar1 = (uint)uVar3 - uRam201142f8;
      iRam20114300 = iRam20114300 + iVar1;
      func_0x0c130d20(6,0x2cbb43c0,0x2cb7aa24,0x2cd2781c,iRam20114300,iVar1);
    }
  }
  return;
}


