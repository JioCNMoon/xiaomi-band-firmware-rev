// FUN_0c112018 @ 0xc112018  (thumb)

int FUN_0c112018(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (cRam20121a08 != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    iVar6 = param_1 * 0x2c;
    if (*(char *)(iVar6 + 0x20121a0c) != '\0') {
      uVar1 = param_2 & 0xffffff;
      uVar4 = *(uint *)(iVar6 + 0x20121a10) & 0xffffff;
      if ((uVar1 < uVar4) || (uVar4 + *(int *)(iVar6 + 0x20121a14) < uVar1 + param_4)) {
        return 5;
      }
      if ((param_4 == 0) ||
         (uVar4 = *(uint *)((uint)*(byte *)(iVar6 + 0x20121a0d) * 4 + 0x20121978),
         uVar1 / uVar4 != ((uVar1 + param_4) - 1) / uVar4)) {
        return 6;
      }
      FUN_0c111900();
      FUN_0c111954(*(undefined1 *)(iVar6 + 0x20121a0d));
      iVar2 = iRam20121d80;
      if (iRam20121d80 == 0) {
        iVar5 = 0;
      }
      else {
        if (iRam20121d80 != iVar6 + 0x20121a0c) {
          do {
            iVar5 = 0;
            do {
              if (*(char *)(iVar2 + 0x28) == '\x01') goto LAB_0c112094;
              iVar3 = FUN_0c1118d4();
            } while ((iVar3 == 0) || (iVar5 = FUN_0c111a68(iVar2), iVar5 != 0));
            iRam20121d80 = 0;
          } while( true );
        }
        iVar5 = 0;
      }
LAB_0c112094:
      do {
        iVar2 = FUN_0c1118d4();
        if (iVar2 != 0) {
          iVar5 = FUN_0c111a68(iVar6 + 0x20121a0c);
        }
      } while (iVar5 != 0);
      FUN_0c112900();
      iVar6 = FUN_0c0c275c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d),param_2,param_3,param_4);
      FUN_0c112902();
      if (iVar6 == 0xb) {
        iVar6 = 5;
      }
      else if (iVar6 == 0xc) {
        iVar6 = 6;
      }
      else if (iVar6 != 0) {
        iVar6 = 0xc;
      }
      FUN_0c111a0c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d),param_2,param_4);
      FUN_0c11197c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d));
      FUN_0c111924();
      return iVar6;
    }
  }
  return 7;
}


