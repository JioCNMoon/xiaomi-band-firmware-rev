// FUN_0c11058c @ 0xc11058c  (thumb)

byte * FUN_0c11058c(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  byte *pbVar5;
  undefined4 *puVar6;
  char cVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar4 = (uint)*(byte *)(param_1 + 2);
  if (uVar4 == 0xff) {
    func_0x0c113ac4(3,0x2cbe07dc,0x134,0x2cd86a0c,0x2cbe08a0);
  }
  else {
    if (param_2 == 0) {
      puVar6 = (undefined4 *)0x138;
      func_0x0c113ac4(3,0x2cbe07dc,0x138,0x2cd86a0c,0x2cbda4e4,0x2cbe08c8);
      func_0x0c113d0c();
      uVar4 = (uint)*(byte *)((undefined4 *)(extraout_r1 >> 3) + 2);
      puVar9 = *(undefined4 **)(extraout_r1 >> 3);
      if (uVar4 == 0xff) {
        pbVar5 = (byte *)*puVar9;
        if (pbVar5 != (byte *)0x0) {
          bVar1 = *pbVar5;
          while (bVar1 != extraout_r1) {
            puVar9 = puVar9 + 2;
            if ((byte *)*puVar9 == (byte *)0x0) {
              return (byte *)0x0;
            }
            bVar1 = *(byte *)*puVar9;
          }
          *puVar6 = puVar9[1];
LAB_0c1106ae:
          pbVar5 = (byte *)0x1;
        }
        return pbVar5;
      }
      if (uVar4 != 0) {
        uVar8 = 0;
        pbVar5 = (byte *)(puVar9 + uVar4);
        do {
          if (extraout_r1 == *pbVar5) {
            *puVar6 = puVar9[uVar8];
            goto LAB_0c1106ae;
          }
          uVar8 = uVar8 + 1;
          pbVar5 = pbVar5 + 1;
        } while (uVar4 != uVar8);
      }
      return (byte *)0x0;
    }
    iVar2 = *param_1;
    if ((iVar2 != 0) && (uVar4 != 0)) {
      pbVar5 = (byte *)(uVar4 * 5 + iVar2);
      uVar8 = uVar4;
      do {
        uVar8 = uVar8 - 1;
        pbVar5 = pbVar5 + -1;
        if (*pbVar5 == param_2) {
          if (*(int *)(iVar2 + uVar8 * 4) != param_3) {
            *(int *)(iVar2 + uVar8 * 4) = param_3;
            return (byte *)0x1;
          }
          return (byte *)0x0;
        }
      } while (uVar8 != 0);
    }
    iVar2 = func_0x0c113dfc(iVar2,(uVar4 + 1) * 5);
    if (iVar2 != 0) {
      uVar4 = (uint)*(byte *)(param_1 + 2);
      *param_1 = iVar2;
      iVar3 = iVar2 + uVar4 * 4;
      if (uVar4 == 0) {
        cVar7 = '\0';
      }
      else {
        FUN_0c0c0e6c(iVar3 + (5 - uVar4) + (uVar4 - 1),(1 - uVar4) + (uVar4 - 1) + iVar3);
        cVar7 = (char)param_1[2];
      }
      *(byte *)(param_1 + 2) = cVar7 + 1U;
      *(char *)(iVar2 + (uint)(byte)(cVar7 + 1U) * 5 + -1) = (char)param_2;
      param_2 = param_2 >> 2;
      if (0x1e < param_2) {
        param_2 = 0x1f;
      }
      *(int *)(iVar2 + (*(byte *)(param_1 + 2) + 0x3fffffff) * 4) = param_3;
      param_1[1] = param_1[1] | 1 << (param_2 & 0xff);
      return (byte *)0x1;
    }
  }
  return (byte *)0x0;
}


