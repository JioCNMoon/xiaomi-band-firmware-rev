/* immediate @ 0xc9b3c2c */

void immediate(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  uint unaff_r4;
  undefined8 *puVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r9;
  undefined8 uVar4;
  longlong lVar5;
  
  *(char *)(in_r3 + unaff_r5) = (char)unaff_r4;
  uVar4 = func_0x0c9e4a08();
  puVar3 = puRam0c9b3c58;
  *puRam0c9b3c58 = uVar4;
  lVar5 = func_0x0c9e4a70();
  *(ulonglong *)(unaff_r9 + -8) = lVar5 + (ulonglong)unaff_r4;
  iVar2 = func_0x0c21bd80(puVar3 + -0x2a);
  uVar1 = uRam0c9b3c60;
  if (iVar2 == 0) {
    iVar2 = unaff_r6[0x6f];
    if (iVar2 < 1) {
      puVar3 = (undefined8 *)(uint)*(byte *)(unaff_r6 + 0x71);
    }
    unaff_r6[0x6f] = iVar2 + 1;
    if (0 < iVar2) {
      puVar3 = (undefined8 *)0x2;
    }
    func_0x0c130d74(6,uRam0c9b3c64,uRam0c9b3c68,uVar1);
    if (unaff_r6[0x6f] == 1) {
      func_0x0c9b0308(puVar3,2,*(undefined1 *)((int)unaff_r6 + 0x299));
    }
    func_0x0c21bd60(*unaff_r6);
    func_0x0c223bd8(uRam0c9b3c70,uRam0c9b3c6c);
  }
  return;
}

