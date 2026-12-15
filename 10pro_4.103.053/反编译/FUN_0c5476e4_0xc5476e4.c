// FUN_0c5476e4 @ 0xc5476e4  (thumb)

int FUN_0c5476e4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  uVar1 = func_0x0c5975d8(0x2cbe7d3c);
  if (param_2 == uVar1) {
    return -0x16;
  }
  uVar4 = 0;
  do {
    iVar2 = FUN_0ca4e8ec(param_1 + uVar4,0x2cbe7d3c,uVar1);
    if (iVar2 == 0) {
      uVar1 = uVar1 + uVar4;
      if (param_2 <= uVar1) {
        return -0x16;
      }
      puVar5 = (undefined1 *)((uVar1 - 1) + param_1);
      do {
        puVar5 = puVar5 + 1;
        iVar2 = FUN_0ca3e14c(*puVar5);
        if (iVar2 == 0) {
          if (param_2 <= uVar1) {
            return -0x16;
          }
          pbVar3 = (byte *)((uVar1 - 1) + param_1);
          iVar2 = 0;
          do {
            pbVar3 = pbVar3 + 1;
            uVar1 = (uint)*pbVar3;
            if (9 < uVar1 - 0x30) {
              if (uVar1 != 0xd) {
                if (uVar1 != 10) {
                  iVar2 = -0x16;
                }
                return iVar2;
              }
              return iVar2;
            }
            iVar2 = (uVar1 - 0x30) + iVar2 * 10;
          } while ((byte *)(param_1 + (param_2 - 1)) != pbVar3);
          return iVar2;
        }
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
      return -0x16;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < param_2 - uVar1);
  return -0x16;
}


