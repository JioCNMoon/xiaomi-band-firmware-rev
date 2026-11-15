//  @ 0xc1bad46  (thumb)

uint FUN_0c1bad46(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  sVar2 = func_0x0c1c427c(param_1,param_2,0x40);
  if ((sVar2 == 0) || (bVar1 = func_0x0c1c427c(param_1,param_2,0x45), bVar1 < 3)) {
    uVar9 = 0;
  }
  else {
    sVar3 = func_0x0c1c427c(param_1,param_2,0x43);
    uVar4 = func_0x0c1c427c(param_1,param_2,0x41);
    sVar5 = func_0x0c1c427c(param_1,param_2,0x42);
    uVar9 = (uint)sVar5;
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
    }
    if ((short)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if ((uint)uVar4 <= (uVar9 & 0xffff)) {
      uVar4 = (ushort)uVar9;
    }
    uVar9 = (uint)(short)(sVar3 + 1 + sVar2 / 2 + uVar4);
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  }
  sVar2 = func_0x0c1c427c(param_1,param_2,0x35);
  if ((sVar2 != 0) && (bVar1 = func_0x0c1c427c(param_1,param_2,0x37), 2 < bVar1)) {
    sVar3 = func_0x0c1c427c(param_1,param_2,0x38);
    uVar6 = (int)sVar3 + (int)sVar2;
    if ((int)uVar6 < (int)uVar9) {
      uVar6 = uVar9;
    }
    uVar9 = (uint)(short)uVar6;
  }
  iVar7 = FUN_0c1ba668(param_1,param_2);
  iVar8 = FUN_0c1ba676(param_1,param_2);
  if (iVar8 < iVar7) {
    iVar8 = iVar7;
  }
  if (0 < (short)iVar8) {
    uVar9 = (uint)(short)((short)iVar8 + (short)uVar9);
  }
  return uVar9;
}


