// FUN_0c2c4c70 @ 0xc2c4c70  (thumb)

int FUN_0c2c4c70(byte *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if ((*param_1 & 0xffffffdf) - 0x41 < 0x1a) {
    iVar5 = 1;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar2 < 0x3a) {
        if (uVar2 < 0x2b) {
          return 0;
        }
        if ((0x7fedU >> (uVar2 - 0x2b & 0xff) & 1) == 0) {
          return 0;
        }
      }
      else if (uVar2 < 0x5b) {
        if (uVar2 < 0x41) goto LAB_0c2c4ce0;
      }
      else if (0x19 < uVar2 - 0x61) {
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x28);
    uVar2 = (uint)param_1[0x28];
LAB_0c2c4ce0:
    if ((uVar2 == 0x3a) && ((pbVar3 = param_1 + iVar5, pbVar3[1] == 0x2f || (param_4 == 0)))) {
      if (param_2 != (undefined1 *)0x0) {
        puVar4 = param_2 + iVar5;
        param_2[iVar5] = 0;
        do {
          pbVar3 = pbVar3 + -1;
          uVar1 = FUN_0c2be400(*pbVar3);
          puVar4 = puVar4 + -1;
          *puVar4 = uVar1;
        } while (pbVar3 != param_1);
        return iVar5;
      }
      return iVar5;
    }
  }
  return 0;
}


