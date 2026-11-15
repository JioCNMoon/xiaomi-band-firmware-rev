//  @ 0xc2886f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2886f8(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined1 *puVar5;
  uint unaff_r4;
  undefined1 *puVar6;
  int unaff_r5;
  char *pcVar7;
  char *pcVar8;
  int unaff_r6;
  int iVar9;
  int unaff_r7;
  int iVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined4 uStack00000008;
  
  iVar9 = unaff_r7 + unaff_r4 + (uint)(0x6b < unaff_r4);
  uStack00000008 = in_r3;
  func_0x0c1f5ad4();
  func_0x0c1f67f8();
  func_0x0c1baf58();
  iVar3 = *(int *)(unaff_r5 + 0x50);
  if (iVar3 != 0) {
    *(int *)(iVar9 + 4) = iVar3;
    func_0x0c2eee14(iVar3,0x200c90a8,0xff);
    func_0x0c1e44d8(*(undefined4 *)(iVar9 + 4),1);
    func_0x0c1efff6(*(undefined4 *)(iVar9 + 4));
  }
  func_0x0c1bc8b8();
  func_0x0c1c1158();
  func_0x0c3cc940(0x2c624167,1);
  uVar2 = uRam2c6c2ac1;
  uVar1 = uRam2c6c2abf;
  *(undefined4 *)(iVar9 + 0xc) = uRam2c6c2abb;
  *(undefined2 *)(iVar9 + 0x10) = uVar1;
  *(undefined1 *)(iVar9 + 0x12) = uVar2;
  func_0x0c068350(iVar9 + 0xe0,0x47,0x2c770311,unaff_r6 + 0x46);
  func_0x0c06b0e8(6,0x2c6c2a4c,0x2c624167,0x2c6c3e28);
  uVar4 = func_0x0c434888(iVar9 + 0xe0);
  iVar3 = func_0x0c0a8780(iVar9 + 0xe0,uVar4,iVar9 + 0x80,0);
  puVar5 = (undefined1 *)(iVar9 + 0xa0);
  iVar10 = 0;
  puVar6 = (undefined1 *)(iVar9 + 0x80);
  puVar11 = puVar5;
  do {
    iVar10 = iVar10 + 1;
    func_0x0c068350(puVar11,3,0x2c68e3f0,*puVar6);
    puVar11 = puVar11 + 2;
    puVar6 = puVar6 + 1;
  } while (iVar10 != 0x20);
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c6c2a63,0x2c624167,0x2c6c3e28);
    func_0x0c4349c0(puVar5,0,0x40);
  }
  pcVar7 = (char *)(iVar9 + 0x14);
  func_0x0c06b0e8(6,0x2c6c2a86,0x2c624167,0x2c6c3e28);
  iVar3 = 0;
  pcVar8 = pcVar7;
  do {
    iVar9 = FUN_0c281a70(*puVar5,pcVar7);
    uVar12 = FUN_0c281a70(puVar5[1]);
    pcVar7 = (char *)((ulonglong)uVar12 >> 0x20);
    iVar9 = (int)uVar12 + iVar9 * 0x10;
    iVar3 = iVar3 + 1;
    *pcVar8 = (char)iVar9 + (char)(iVar9 / 10) * -10 + '0';
    puVar5 = puVar5 + 2;
    pcVar8 = pcVar8 + 1;
  } while (iVar3 != 10);
  pcVar7[10] = '\0';
  func_0x0c4349f0(0x200ce659,pcVar7,0xb);
  func_0x0c06b0e8(6,_FUN_0c2886f8,0x2c624167,0x2c6c3e28);
  *puRam0c2886fc = 1;
  return;
}


