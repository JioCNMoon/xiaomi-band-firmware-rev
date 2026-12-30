// FUN_0c047a4c @ 0xc047a4c  (thumb)

void FUN_0c047a4c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  ftp_entry_path(0x200977fc);
  iVar1 = ((param_1 >> 5) + 4) * 4;
  iVar4 = iVar1 + 0x200977fc;
  uVar3 = *(uint *)(iVar1 + 0x20097800);
  uVar2 = 1 << (param_1 & 0x1f);
  uVar5 = CONCAT44(uVar3,uVar2);
  if ((uVar2 & uVar3) == 0) {
    uVar5 = FUN_0c064b8a(0x2c5dad35,0x12f);
  }
  *(uint *)(iVar4 + 4) = (uint)((ulonglong)uVar5 >> 0x20) & ~(uint)uVar5;
  if (param_1 < bRam2009780c) {
    bRam2009780c = (byte)param_1;
  }
  FUN_0c069e8c(0x200977fc);
  return;
}


