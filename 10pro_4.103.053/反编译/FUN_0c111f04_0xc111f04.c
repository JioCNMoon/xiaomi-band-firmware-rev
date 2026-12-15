// FUN_0c111f04 @ 0xc111f04  (thumb)

int FUN_0c111f04(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (cRam20121a08 != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    iVar1 = param_1 * 0x2c;
    if (*(char *)(iVar1 + 0x20121a0c) != '\0') {
      uVar3 = *(uint *)(iVar1 + 0x20121a10) & 0xffffff;
      if ((((param_2 & 0xffffff) < uVar3) ||
          (uVar3 + *(int *)(iVar1 + 0x20121a14) < (param_2 & 0xffffff) + param_3)) ||
         (uVar3 = *(uint *)(iVar1 + 0x20121a1c), uVar3 * (param_2 / uVar3) - param_2 != 0)) {
        return 5;
      }
      if ((uVar3 != param_3) && (*(uint *)(iVar1 + 0x20121a18) != param_3)) {
        return 6;
      }
      FUN_0c111900();
      FUN_0c111954(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d));
      iVar1 = iRam20121d80;
      iVar5 = param_1 * 0x2c + 0x20121a0c;
      if (iRam20121d80 == 0) {
        iVar4 = 0;
      }
      else {
        if (iRam20121d80 != iVar5) {
          do {
            iVar4 = 0;
            do {
              if (*(char *)(iVar1 + 0x28) == '\x01') goto LAB_0c111f7c;
              iVar2 = FUN_0c1118d4();
            } while ((iVar2 == 0) || (iVar4 = FUN_0c111a68(iVar1), iVar4 != 0));
            iRam20121d80 = 0;
          } while( true );
        }
        iVar4 = 0;
      }
LAB_0c111f7c:
      do {
        iVar1 = FUN_0c1118d4();
        if (iVar1 != 0) {
          iVar4 = FUN_0c111a68(iVar5);
        }
      } while (iVar4 != 0);
      FUN_0c112900();
      iVar1 = FUN_0c0c261c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d),param_2,param_3);
      FUN_0c112902();
      if (iVar1 == 0xb) {
        iVar1 = 5;
      }
      else if (iVar1 == 0xc) {
        iVar1 = 6;
      }
      else if (iVar1 != 0) {
        iVar1 = 0xc;
      }
      FUN_0c111a0c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d),param_2,param_3);
      FUN_0c11197c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d));
      FUN_0c111924();
      return iVar1;
    }
  }
  return 7;
}


