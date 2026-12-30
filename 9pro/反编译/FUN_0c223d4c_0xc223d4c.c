// FUN_0c223d4c @ 0xc223d4c  (thumb)

int FUN_0c223d4c(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  uVar1 = uRam200cb104;
  if (param_1 < 0xb) {
    if (param_1 == 0) {
      if (cRam200cb00c != '\0') {
        cRam200cb00c = 0;
        return iRam200cb010;
      }
      if (iRam200cb010 == 0) {
        return 0;
      }
      piVar6 = (int *)(iRam200cb010 + 4);
      iRam200cb010 = *piVar6;
      return *piVar6;
    }
    if (*(char *)(param_1 * 8 + 0x200cb00c) != '\0') {
      *(undefined1 *)(param_1 * 8 + 0x200cb00c) = 0;
      return *(int *)(param_1 * 8 + 0x200cb010);
    }
    iVar7 = *(int *)((param_1 - 1 & 0xff) * 0x48 + 0x200cb10c);
    for (uVar4 = 0; (uVar4 & 0xffff) < uVar1; uVar4 = uVar4 + 1) {
      iVar2 = *(int *)(param_1 * 8 + 0x200cb010);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 4);
      *(int *)(param_1 * 8 + 0x200cb010) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      uVar5 = 0;
      piVar6 = (int *)(iVar2 + 0xc);
      while ((uVar5 & 0xff) < (uint)*(byte *)(iVar2 + 0xe)) {
        if (uVar5 == 10) {
          uVar3 = 0x2c69d048;
          param_1 = 10;
          goto LAB_0c223d62;
        }
        piVar6 = piVar6 + 1;
        uVar5 = uVar5 + 1;
        if (iVar7 == *piVar6) {
          return iVar2;
        }
      }
    }
    uVar3 = 0x2c69d066;
  }
  else {
    uVar3 = 0x2c69cfa7;
  }
LAB_0c223d62:
  FUN_0c06b0e8(3,uVar3,0x2c69cf80,0x2c69e40d,param_1);
  return 0;
}


