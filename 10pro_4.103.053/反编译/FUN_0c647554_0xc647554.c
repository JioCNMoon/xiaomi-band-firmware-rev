// FUN_0c647554 @ 0xc647554  (thumb)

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

void FUN_0c647554(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = FUN_0c64678c();
  if (iVar4 != 0) {
    iVar4 = *(int *)(*(int *)(iVar4 + 8) + 0x18);
  }
  iVar2 = FUN_0c64678c();
  cVar1 = cRam201068f8;
  if ((iVar2 != 0) && (*(undefined4 *)(*(int *)(iVar2 + 8) + 0x18) = 0, cVar1 != '\0')) {
    if (iVar4 == 0) {
      FUN_0ca4ef40(4,0,0x2cc530a4,0x2cc3f158,0x2cdc9b78);
    }
    else {
      func_0x0c5963f0(iVar4,*(undefined4 *)(iVar2 + 8));
      func_0x0c5973a8(iVar4,uRam201068f4);
      FUN_0c6470b8(iVar4,1);
      iVar2 = func_0x0c596490(iVar4,0x40000);
      if (iVar2 != 0) {
        func_0x0c5964b8(iVar4,0x40000);
      }
    }
    puVar3 = (undefined4 *)FUN_0c64678c();
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c596cf0(*puVar3,0x10);
      func_0x0c596d90(puVar3[2],1,0);
      func_0x0c596d90(*puVar3,1,0);
      func_0x0c5974f0(puVar3[2]);
      func_0x0c5974f0(*puVar3);
      *(byte *)(puVar3[2] + 0x33) = *(byte *)(puVar3[2] + 0x33) & 0xf7;
      *(byte *)(puVar3[2] + 0x33) = *(byte *)(puVar3[2] + 0x33) & 0xfb;
    }
    cRam201068f8 = 0;
    uRam201068f9 = 0;
    func_0x0c5974a8();
    uVar5 = func_0x0c596320();
    (*(code *)0x2c6c89)(uVar5,&UNK_0c8ab6fd);
    return;
  }
  return;
}


