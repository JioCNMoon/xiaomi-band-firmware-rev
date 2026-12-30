// FUN_0c2885f8 @ 0xc2885f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2885f8(void)

{
  int iVar1;
  undefined1 *unaff_r4;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int unaff_r7;
  undefined8 uVar5;
  
  FUN_0c06b0e8(3,0x2c6c2a63,0x2c624167,0x2c6c3e28);
  func_0x0c4349c0();
  pcVar3 = (char *)(unaff_r7 + 0x14);
  FUN_0c06b0e8(6,0x2c6c2a86,0x2c624167,0x2c6c3e28);
  iVar2 = 0;
  pcVar4 = pcVar3;
  do {
    iVar1 = FUN_0c281a70(*unaff_r4,pcVar3);
    uVar5 = FUN_0c281a70(unaff_r4[1]);
    pcVar3 = (char *)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5 + iVar1 * 0x10;
    iVar2 = iVar2 + 1;
    *pcVar4 = (char)iVar1 + (char)(iVar1 / 10) * -10 + '0';
    unaff_r4 = unaff_r4 + 2;
    pcVar4 = pcVar4 + 1;
  } while (iVar2 != 10);
  pcVar3[10] = '\0';
  func_0x0c4349f0(0x200ce659,pcVar3,0xb);
  FUN_0c06b0e8(6,_FUN_0c2886f8,0x2c624167,0x2c6c3e28);
  uRam200ce658 = 1;
  return;
}


