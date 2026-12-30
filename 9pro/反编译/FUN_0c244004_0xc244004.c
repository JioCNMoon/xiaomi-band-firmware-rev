// FUN_0c244004 @ 0xc244004  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c244004(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  undefined8 uVar8;
  char cVar9;
  char acStack_170 [8];
  char cStack_168;
  char cStack_167;
  undefined2 uStack_166;
  uint uStack_160;
  char cStack_158;
  uint uStack_150;
  int iStack_14c;
  
  cVar9 = *param_1;
  if (cVar9 != '\0') {
    uVar2 = 3;
    uVar4 = 0x2c69264e;
    goto LAB_0c24401a;
  }
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 == '\x14') goto LAB_0c244038;
  uVar2 = 0x6d;
  while( true ) {
    FUN_0c064b8a(0x2c6a6031,uVar2);
LAB_0c244038:
    bVar1 = pcVar6[1];
    if (bVar1 == 1) break;
    uVar2 = 0x6e;
  }
  FUN_0c06b0e8(6,0x2c6aa24b,0x2c6a600e,0x2c6ab9af,*(undefined4 *)(pcVar6 + 0x10));
  FUN_0c06b0e8(6,_FUN_0c24414c,0x2c6a600e,0x2c6ab9af,*(undefined4 *)(pcVar6 + 0x14));
  uVar2 = FixedToFP(*(undefined4 *)(pcVar6 + 0x18),0x20,0x20,10,1,0);
  uVar8 = FUN_0c486028(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  FUN_0c06b0e8(6,0x2c6aa294,0x2c6a600e,0x2c6ab9af,uVar8);
  if (bRam200cc038 < 2) {
    FUN_0c2ea340(acStack_170,0xd);
    cVar9 = acStack_170[0];
    if (acStack_170[0] != '\x01') {
      iVar3 = FUN_0c2f01c8();
      if ((iVar3 < 0x14) && (iVar3 = FUN_0c2ffc74(0x2c5e441e,&cStack_168), iVar3 == 0)) {
        uVar5 = uStack_160 * iStack_14c +
                (int)((ulonglong)uStack_150 * (ulonglong)uStack_160 >> 0x20);
        bVar7 = 0x31fffff < (uint)((ulonglong)uStack_150 * (ulonglong)uStack_160);
        if (uVar5 != 0 || uVar5 < bVar7) {
          bRam200cc038 = bVar1;
          iRam200cc03c = iVar3;
          iRam200cc040 = iVar3;
          FUN_0c0669c8(0x200cbff8,*(undefined4 *)(pcVar6 + 0x10),0x40,uVar5 - !bVar7);
          FUN_0c06b0e8(6,0x2c6aa2dd,0x2c6a600e,0x2c6abe14);
          cVar9 = '\0';
          goto LAB_0c2440a0;
        }
      }
      cVar9 = '\x03';
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c6aa2b6,0x2c6a600e,0x2c6abe14,bRam200cc038,uVar2);
    cVar9 = '\x01';
  }
LAB_0c2440a0:
  func_0x0c4349c0(&cStack_168,0,0x150);
  cStack_168 = *pcVar6;
  cStack_167 = pcVar6[1];
  uStack_166 = 0x16;
  uStack_160 = CONCAT22(uStack_160._2_2_,3);
  cStack_158 = cVar9;
  FUN_0c44f53e(&cStack_168);
  uVar2 = 6;
  uVar4 = 0x2c6aa305;
LAB_0c24401a:
  FUN_0c06b0e8(uVar2,uVar4,0x2c6a600e,0x2c6ab9af,cVar9);
  return;
}


