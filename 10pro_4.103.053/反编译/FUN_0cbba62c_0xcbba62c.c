// FUN_0cbba62c @ 0xcbba62c  (thumb)

int FUN_0cbba62c(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar9 = FUN_0cbba4f2(param_1,param_1);
  uVar2 = (uint)uVar9;
  iVar5 = (int)((ulonglong)uVar9 >> 0x20) << (uVar2 & 0xff);
  if (iVar5 + -0x7fff8000 < 0 == SCARRY4(iVar5,-0x7fff8000)) {
    uVar6 = 0x7fffffff;
  }
  else {
    uVar6 = iVar5 + 0x8000;
  }
  uVar6 = uVar6 & 0xffff0000;
  uVar3 = (uint)(short)-(short)((int)uVar2 >> 1);
  if ((uVar6 != 0x80000000) && ((int)uVar6 < 0)) {
    uVar6 = -uVar6;
  }
  iVar5 = ((int)uVar6 >> 1) + -0x40000000;
  iVar8 = iVar5 >> 0x10;
  sVar1 = (short)((uint)iVar5 >> 0x10);
  iVar4 = (int)sVar1 * (int)sVar1;
  iVar5 = iVar4 * -2;
  sVar1 = (short)((uint)iVar5 >> 0x10);
  iVar7 = (int)sVar1 * (int)sVar1 * 2 >> 0x10;
  uVar6 = (iVar8 * iVar7 * 2 >> 0x10) * 0xe000 + iVar7 * -0xa000 + ((int)uVar6 >> 1) + (iVar5 >> 1)
          + (iVar8 * (iVar4 * 2 >> 0x10) * 2 >> 1) + 0x40008000 >> 0x10;
  if (uVar2 == uVar3 * -2) {
    uVar6 = (int)(uVar6 * 0xb504 + 0x8000) >> 0xf & 0xfffe;
  }
  if ((int)uVar3 < 0) {
    iVar5 = (int)(uVar6 & 0xffff) >> (-uVar3 & 0xff);
  }
  else {
    iVar5 = (uVar6 & 0xffff) << (uVar3 & 0xff);
  }
  return iVar5;
}


