// FUN_0cb532b8 @ 0xcb532b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb58318) */
/* WARNING: Removing unreachable block (ram,0x0cb5831e) */

int FUN_0cb532b8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = FUN_0cb582f8(param_1,1,param_3,param_4,param_4);
  iVar3 = FUN_0cb582f8(param_2,1);
  iVar2 = FUN_0cb582f8(iVar2 - iVar3,1);
  sVar1 = FUN_0cb58032();
  if (param_3 < 1) {
    sVar5 = 0;
  }
  else {
    iVar4 = FUN_0cb583c4();
    sVar5 = (short)(-(iVar4 * param_3 >> 0x1b) >> 9);
  }
  sVar1 = (short)((uint)((int)(short)(sVar5 * 0x6fff + 0x7fff) * (int)sVar1 + 0x8000) >> 0x10);
  if (iVar2 < 0) {
    sVar1 = -sVar1;
  }
  iVar3 = sVar1 + iVar3;
  uVar6 = 0x10;
  if (iVar3 < 0) {
    do {
      iVar2 = 0x5a00 << (uVar6 & 0xff);
      if (-iVar3 != iVar2 && iVar3 <= -iVar2) {
        iVar3 = iVar3 + iVar2;
      }
      bVar7 = uVar6 != 0;
      uVar6 = uVar6 - 1;
    } while (bVar7);
    iVar3 = iVar3 + 0x5a00;
  }
  else {
    do {
      iVar2 = 0x5a00 << (uVar6 & 0xff);
      if (iVar2 <= iVar3) {
        iVar3 = iVar3 - iVar2;
      }
      bVar7 = uVar6 != 0;
      uVar6 = uVar6 - 1;
    } while (bVar7);
  }
  return (int)(short)iVar3;
}


