// FUN_0c2523b8 @ 0xc2523b8  (thumb)

void FUN_0c2523b8(int param_1)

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
    uRam200cd104 = auStack_1c[0];
  }
  else if (bVar3 == 4) {
    uRam200cd070 = auStack_1c[0];
    uVar2 = uRam200cd070;
    uRam200cd070._0_2_ = (short)auStack_1c[0];
    uRam200cd070._2_2_ = (short)((uint)auStack_1c[0] >> 0x10);
    sVar1 = (short)uRam200cd070 - (short)uRam200cd104;
    iVar4 = (int)(short)(uRam200cd070._2_2_ - uRam200cd104._2_2_);
    uRam200cd070 = uVar2;
    FUN_0c06b0e8(6,0x2c69afb8,0x2c624167,0x2c6afd78,(int)sVar1,iVar4);
    if ((((ushort)(sVar1 + 0x19U) < 0x33) && (iVar4 < 0x1a)) &&
       (iVar4 + 0x19 < 0 == SCARRY4(iVar4,0x19))) {
      uRam200cd048 = *(undefined4 *)(iVar5 * 0x1c + 0x200a63dc);
      switch(uRam200cd048) {
      case 0:
        FUN_0c24faf8();
        break;
      case 1:
        FUN_0c24fb60();
        break;
      case 2:
        FUN_0c24fbac();
        break;
      case 3:
        FUN_0c24fbf8();
      }
    }
  }
  return;
}


