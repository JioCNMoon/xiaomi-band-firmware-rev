// FUN_0c47e520 @ 0xc47e520  (thumb)

void FUN_0c47e520(int param_1,int param_2,undefined2 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar4 = (uint)(short)param_2;
  uVar5 = uVar4;
  if (0x2d < (int)uVar4) {
    uVar5 = (uint)(int)(short)((short)param_2 + -0x2e) / 0x2f;
  }
  if ((int)uVar4 < 0x2e) {
    uVar5 = 0;
  }
  iVar3 = (int)(short)((short)(*(int *)(param_1 + 0x34) / 2) + 0x2d);
  if (0x2d < (int)uVar4) {
    uVar5 = uVar5 + 1;
  }
  if (param_2 >> 0x10 < iVar3) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((param_2 >> 0x10) - iVar3) / (*(int *)(param_1 + 0x34) + 0x2d) + 1;
  }
  uVar4 = iVar3 * 7 + uVar5 & 0xff;
  uVar7 = uVar5;
  iVar8 = iVar3;
  uVar9 = uVar4;
  FUN_0c06b0e8(6,0x2c79cfb3,0x2c69902c,0x2c79eb77,uVar5,iVar3,uVar4);
  if (uVar4 < 0x2a) {
    uVar6 = (uint)*(byte *)(param_1 + 0x2d);
    if (uVar4 < uVar6) {
      FUN_0c06b0e8(6,0x2c79cfcf,0x2c69902c,0x2c79eb77,uVar7,iVar8,uVar9);
      uVar4 = uVar6;
    }
    else {
      uVar6 = *(byte *)(param_1 + 0x2c) + uVar6;
      if (uVar6 <= uVar4) {
        uVar4 = uVar6 - 1 & 0xff;
        FUN_0c06b0e8(6,0x2c79cfe5,0x2c69902c,0x2c79eb77,uVar7,iVar8,uVar9);
      }
    }
    iVar2 = FUN_0c065b16(param_1 + uVar4 * 4 + 0x3d);
    iVar8 = iVar2;
    FUN_0c06b0e8(6,0x2c79cffc,0x2c69902c,0x2c79eb77,uVar5,iVar3,uVar4,iVar2);
    if (iVar2 == 0) {
      FUN_0c06b0e8(6,0x2c79d01f,0x2c69902c,0x2c79eb77,uVar5,iVar3,uVar4,iVar8);
      *(char *)((int)param_3 + 3) = (char)iVar2;
    }
    else {
      *(char *)((int)param_3 + 3) = (char)iVar2;
      cVar1 = *(char *)(param_1 + 0x26);
      *(char *)(param_3 + 1) = cVar1;
      *param_3 = *(undefined2 *)(param_1 + 0x24);
      if (cVar1 == '\0') {
        *(undefined1 *)(param_3 + 1) = 0xc;
      }
    }
  }
  return;
}


