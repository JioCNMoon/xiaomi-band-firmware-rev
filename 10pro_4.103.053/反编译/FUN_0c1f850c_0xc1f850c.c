// FUN_0c1f850c @ 0xc1f850c  (thumb)

int FUN_0c1f850c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_50 [8];
  uint uStack_48;
  uint uStack_38;
  int iStack_34;
  
  iVar1 = FUN_0ca29fc0(0x2cbbc578,auStack_50);
  uVar4 = (uint)((ulonglong)uStack_38 * (ulonglong)uStack_48) >> 10 |
          (uStack_48 * iStack_34 + (int)((ulonglong)uStack_38 * (ulonglong)uStack_48 >> 0x20)) *
          0x400000;
  if ((iVar1 != 0) || (uVar4 < 10)) {
    FUN_0ca4ef40(4,0,0x2cbd620c,iVar1,uVar4);
    uVar3 = FUN_0ca27f7c(0x2cbd6230,0x1ff);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd6244,uVar3,*puVar2);
  }
  iVar1 = FUN_0ca284b8(0x2cbd6270,0x616,0x1a4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd628c,0x2cbd6270,iVar1,*puVar2);
    FUN_0ca2a488(0x2cbd6270);
    iVar1 = FUN_0ca284b8(0x2cbd6270,0x616,0x1a4);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbd62b0,0x2cbd6270,iVar1,*puVar2);
      uVar3 = FUN_0ca27f7c(0x2cbd6230,0x1ff);
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbd6244,uVar3,*puVar2);
      iVar1 = FUN_0ca284b8(0x2cbd6270,0x616,0x1a4);
      return iVar1;
    }
  }
  return iVar1;
}


