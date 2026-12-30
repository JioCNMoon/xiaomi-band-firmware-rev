// FUN_0c2426f8 @ 0xc2426f8  (thumb)

void FUN_0c2426f8(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_1c [2];
  
  iVar5 = *(int *)(param_1 + 0xc);
  bVar3 = *(byte *)(param_1 + 8) & 0x7f;
  FUN_0c1b9f2c(uRam200bf388,auStack_1c);
  if (bVar3 == 1) {
    uRam200cc180 = auStack_1c[0];
  }
  else if (bVar3 == 4) {
    uRam200cc154 = auStack_1c[0];
    uVar2 = uRam200cc154;
    uRam200cc154._0_2_ = (short)auStack_1c[0];
    uRam200cc154._2_2_ = (short)((uint)auStack_1c[0] >> 0x10);
    sVar1 = (short)uRam200cc154 - (short)uRam200cc180;
    iVar4 = (int)(short)(uRam200cc154._2_2_ - uRam200cc180._2_2_);
    uRam200cc154 = uVar2;
    FUN_0c06b0e8(6,0x2c69afb8,0x2c624167,0x2c6abb8c,(int)sVar1,iVar4);
    if ((((ushort)(sVar1 + 0x19U) < 0x33) && (iVar4 < 0x1a)) &&
       (iVar4 + 0x19 < 0 == SCARRY4(iVar4,0x19))) {
      iRam200cc124 = *(int *)(iVar5 * 0x1c + 0x200a4e5c);
      if (iRam200cc124 == 0) {
        FUN_0c23e6d0();
      }
      else if (iRam200cc124 == 1) {
        FUN_0c23e6f4();
      }
    }
  }
  return;
}


