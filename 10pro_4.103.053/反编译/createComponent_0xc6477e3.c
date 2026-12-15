// createComponent @ 0xc6477e3  (thumb)

/* WARNING: Possible PIC construction at 0x0c8abba8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbb6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbd6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbe8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abc0e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abc1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8abc12) */
/* WARNING: Removing unreachable block (ram,0x0c8abbec) */
/* WARNING: Removing unreachable block (ram,0x0c8abbda) */
/* WARNING: Removing unreachable block (ram,0x0c8abbc8) */
/* WARNING: Removing unreachable block (ram,0x0c595e50) */
/* WARNING: Removing unreachable block (ram,0x0c8abbba) */
/* WARNING: Removing unreachable block (ram,0x0c8abbac) */
/* WARNING: Removing unreachable block (ram,0x0c8abc20) */
/* WARNING: Removing unreachable block (ram,0x0c8abc04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void createComponent(void)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x90);
  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x8c);
  iVar5 = func_0x0c64678c();
  pcVar2 = _DAT_0c64742c;
  if ((iVar5 == 0) ||
     (cVar1 = *_DAT_0c64742c, *(undefined4 *)(*(int *)(iVar5 + 8) + 0x18) = 0, uVar4 = _DAT_0c647440
     , uVar7 = _DAT_0c64743c, cVar1 == '\0')) {
    return;
  }
  if (unaff_r4 == 0) {
    *(undefined4 *)(unaff_r7 + 0x98) = _DAT_0c647438;
    func_0x0ca4ef40(4,0,uVar4,uVar7);
  }
  else {
    func_0x0c5963f0();
    func_0x0c5973a8();
    func_0x0c6470b8();
    iVar5 = func_0x0c596490();
    if (iVar5 != 0) {
      func_0x0c5964b8();
    }
  }
  puVar6 = (undefined4 *)func_0x0c64678c();
  if (puVar6 != (undefined4 *)0x0) {
    func_0x0c596cf0(*puVar6,0x10);
    func_0x0c596d90(puVar6[2],1,0);
    func_0x0c596d90(*puVar6,1,0);
    func_0x0c5974f0(puVar6[2]);
    func_0x0c5974f0(*puVar6);
    *(byte *)(puVar6[2] + 0x33) = *(byte *)(puVar6[2] + 0x33) & 0xf7;
    *(byte *)(puVar6[2] + 0x33) = *(byte *)(puVar6[2] + 0x33) & 0xfb;
  }
  puVar3 = _DAT_0c647434;
  *pcVar2 = '\0';
  *puVar3 = 0;
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa8);
  func_0x0c5974a8();
  uVar7 = func_0x0c596320();
                    /* WARNING: Could not recover jumptable at 0x0c5964a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964ac)(uVar7,_DAT_0c8abc34);
  return;
}


