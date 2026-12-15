// FUN_0ca42fd8 @ 0xca42fd8  (thumb)

uint FUN_0ca42fd8(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffea;
  }
  bVar1 = *param_1;
  if (bVar1 == 0x7e) {
    param_2[1] = 0xffffffff;
    param_1 = param_1 + 1;
    param_2[2] = 0xffffffff;
    param_2[3] = 0xffffffff;
    param_2[4] = 0xffffffff;
    param_2[5] = 0xffffffff;
    param_2[6] = 0xffffffff;
    param_2[7] = 0xffffffff;
    *param_2 = 0xfffffffe;
  }
  else {
    param_2 = (undefined4 *)func_0x0cbbb510(param_2,0,0x20);
  }
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    uVar2 = 0;
    do {
      iVar3 = FUN_0ca4ea34(param_1,0x2ccfc9f0);
      pbVar8 = param_1 + iVar3;
      if (param_1[iVar3] == 0) {
        return uVar2;
      }
      iVar3 = FUN_0ca4e84c(pbVar8,0x2cbdab6c);
      if (iVar3 != 0) {
        uVar5 = 0;
        piVar9 = (int *)0x2ce2796c;
        do {
          iVar7 = *piVar9;
          iVar4 = FUN_0ca4eea8(iVar7,pbVar8,iVar3);
          if ((iVar4 == 0) && (*(char *)(iVar7 + iVar3) == '\0')) {
            uVar6 = 1 << (uVar5 & 0x1f);
            if (bVar1 == 0x7e) {
              uVar6 = param_2[uVar5 >> 5] & ~uVar6;
            }
            else {
              uVar6 = param_2[uVar5 >> 5] | uVar6;
            }
            uVar2 = uVar2 + 1;
            param_2[uVar5 >> 5] = uVar6;
            break;
          }
          uVar5 = uVar5 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar5 != 0x37);
      }
      param_1 = pbVar8 + iVar3;
    } while (pbVar8[iVar3] != 0);
  }
  return uVar2;
}


