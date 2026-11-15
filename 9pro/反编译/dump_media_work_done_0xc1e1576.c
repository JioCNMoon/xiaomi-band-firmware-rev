// dump_media_work_done @ 0xc1e1576  (thumb)

uint dump_media_work_done(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_0c1e066c();
  if (uVar3 != 0) {
    sVar1 = *(short *)(uVar3 + 0x16);
    iVar4 = func_0x0c1ba7f6(uVar3,0);
    sVar2 = *(short *)(iVar4 + 8);
    iVar4 = func_0x0c1ba810(uVar3,0);
    uVar3 = (int)(short)((param_2 - sVar1) + (short)(iVar4 / 2)) /
            (int)(short)((short)iVar4 + sVar2) & 0xffff;
    if (*(ushort *)(param_1 + 0x34) <= uVar3) {
      uVar3 = *(ushort *)(param_1 + 0x34) - 1 & 0xffff;
    }
  }
  return uVar3;
}


