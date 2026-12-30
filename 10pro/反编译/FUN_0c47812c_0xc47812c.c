// FUN_0c47812c @ 0xc47812c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47812c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  piVar1 = _FUN_0c4781a0;
  iVar3 = *_FUN_0c4781a0 + 1;
  *_FUN_0c4781a0 = iVar3;
  FUN_0c130d20(4,0x2cba29b8,0x2cba48a8,0x2cd22ffc,iVar3);
  if ((*piVar1 == 1) && (iRam201113d4 == 0)) {
    FUN_0c130d20(6,0x2cba29f0,0x2cba48a8,0x2cd22ffc,iVar3);
    iRam201113d4 = FUN_0c9e5048(0x2cd4643c,&UNK_0c538f11,0);
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 5;
    uStack_c8 = 0x18;
    uVar2 = PcCmd(auStack_d0);
    FUN_0c130d20(6,0x2cba2a24,0x2cba2a10,_FUN_0c4781c0,uVar2);
  }
  return;
}


