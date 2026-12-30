// FUN_0c316d14 @ 0xc316d14  (thumb)

int FUN_0c316d14(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte *pbVar5;
  
  if (param_2 == 0xf) {
    return -0x16;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0c130728(param_1 + iVar2,0x2cb40720,0xf);
    if (iVar1 == 0) {
      uVar4 = iVar2 + 0xf;
      if (param_2 <= uVar4) {
        return -0x16;
      }
      puVar3 = (undefined1 *)(iVar2 + 0xe + param_1);
      do {
        puVar3 = puVar3 + 1;
        iVar2 = FUN_0c1242c4(*puVar3);
        if (iVar2 == 0) {
          if (param_2 <= uVar4) {
            return -0x16;
          }
          pbVar5 = (byte *)((uVar4 - 1) + param_1);
          iVar2 = 0;
          do {
            pbVar5 = pbVar5 + 1;
            uVar4 = (uint)*pbVar5;
            if (9 < uVar4 - 0x30) {
              if (uVar4 != 0xd) {
                if (uVar4 != 10) {
                  iVar2 = -0x16;
                }
                return iVar2;
              }
              return iVar2;
            }
            iVar2 = (uVar4 - 0x30) + iVar2 * 10;
          } while ((byte *)(param_1 + (param_2 - 1)) != pbVar5);
          return iVar2;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      return -0x16;
    }
    iVar2 = iVar2 + 1;
  } while (param_2 - 0xf != iVar2);
  return -0x16;
}


