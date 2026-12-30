// FUN_0c63be80 @ 0xc63be80  (thumb)

int FUN_0c63be80(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(unaff_r5 >> 0x11);
  FUN_0c130d20();
  bVar1 = *(byte *)(unaff_r4 + 2);
  uVar4 = (uint)((ulonglong)bVar1 * 0x202020204000 >> 0x20);
  iVar5 = (uVar4 >> 7) + 0x3fff;
  uVar2 = *unaff_r4;
  *puVar6 = 0xe;
  puVar6[1] = iVar5;
  iVar3 = FUN_0c112640(uVar2,puVar6,8,uVar4,param_1);
  if (-1 < iVar3) {
    *(short *)((int)unaff_r4 + 6) = (short)iVar5;
    *(byte *)(unaff_r4 + 2) = bVar1;
    return iVar3;
  }
  puVar6 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc0e3c4,*puVar6);
  return iVar3;
}


