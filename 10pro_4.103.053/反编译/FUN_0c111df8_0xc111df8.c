// FUN_0c111df8 @ 0xc111df8  (thumb)

undefined4 FUN_0c111df8(uint param_1,uint param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  if (param_3 == (undefined1 *)0x0) {
    FUN_0c0ed328(0,0x200c9b3c,0x200c9b2a,param_4,param_4);
    func_0x0c113ba4(0x200c9b2a,0xa97,0x200c9b50);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (cRam20121a08 != '\0') {
    if (0x13 < param_1) {
      return 3;
    }
    iVar1 = param_1 * 0x2c;
    if (*(char *)(iVar1 + 0x20121a0c) != '\0') {
      uVar3 = param_2 & 0xffffff;
      uVar4 = *(uint *)(iVar1 + 0x20121a10) & 0xffffff;
      if ((uVar3 < uVar4) || (uVar4 + *(int *)(iVar1 + 0x20121a14) < uVar3 + param_4)) {
        return 5;
      }
      if ((param_4 == 0) ||
         (uVar4 = *(uint *)((uint)*(byte *)(iVar1 + 0x20121a0d) * 4 + 0x20121978),
         uVar3 / uVar4 != ((uVar3 + param_4) - 1) / uVar4)) {
        return 6;
      }
      FUN_0c111900();
      FUN_0c111954(*(undefined1 *)(iVar1 + 0x20121a0d));
      uVar3 = *(uint *)(iVar1 + 0x20121a1c);
      pcVar2 = *(char **)(iVar1 + 0x20121a2c);
      do {
        pcVar5 = pcVar2;
        if (pcVar5 == (char *)0x0) {
          puVar8 = param_3;
          do {
            puVar6 = puVar8 + 1;
            *puVar8 = puVar8[param_2 - (int)param_3];
            puVar8 = puVar6;
          } while (puVar6 != param_3 + param_4);
          goto LAB_0c111eb8;
        }
        pcVar2 = *(char **)(pcVar5 + 0x1c);
      } while (uVar3 * (param_2 / uVar3) - *(int *)(pcVar5 + 4) != 0);
      puVar8 = param_3 + param_4;
      if (*pcVar5 == '\x01') {
        puVar6 = (undefined1 *)(*(int *)(pcVar5 + 0x14) + (param_2 - uVar3 * (param_2 / uVar3)));
        do {
          puVar7 = param_3 + 1;
          *param_3 = *puVar6;
          puVar6 = puVar6 + 1;
          param_3 = puVar7;
        } while (puVar7 != puVar8);
      }
      else {
        do {
          puVar6 = param_3 + 1;
          *param_3 = 0xff;
          param_3 = puVar6;
        } while (puVar6 != puVar8);
      }
LAB_0c111eb8:
      FUN_0c11197c(*(undefined1 *)(param_1 * 0x2c + 0x20121a0d));
      FUN_0c111924();
      return 0;
    }
  }
  return 7;
}


