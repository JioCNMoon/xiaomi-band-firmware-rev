// FUN_0c2abf74 @ 0xc2abf74  (thumb)

int FUN_0c2abf74(int *param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar5 = param_1[1];
  if (uVar5 == 0) {
    iVar1 = -1;
  }
  else {
    uVar4 = param_2[1];
    if (uVar4 != 0) {
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      if (uVar4 != 0) {
        pbVar6 = (byte *)(*param_1 + -1);
        pbVar2 = (byte *)*param_2;
        do {
          pbVar6 = pbVar6 + 1;
          pbVar3 = pbVar2 + 1;
          iVar1 = (uint)*pbVar6 - (uint)*pbVar2;
          if (iVar1 != 0) {
            return iVar1;
          }
          if (*pbVar6 == 0) {
            return 0;
          }
          pbVar2 = pbVar3;
        } while ((byte *)*param_2 + uVar4 != pbVar3);
      }
      return 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}


