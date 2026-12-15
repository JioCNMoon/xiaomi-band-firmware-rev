// FUN_0c1c4050 @ 0xc1c4050  (thumb)

int FUN_0c1c4050(undefined4 param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 **ppuVar7;
  undefined1 *extraout_r1;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [116];
  
  if (param_2 != (char *)0x0) {
    iVar11 = 0;
    cVar1 = *param_2;
    do {
      if (cVar1 == ',') {
        pcVar3 = param_2 + 1;
      }
      else {
        pcVar3 = (char *)FUN_0ca4edf8(param_2,0x2c);
        if (pcVar3 == (char *)0x0) {
          iVar10 = func_0x0c5975d8(param_2);
        }
        else {
          iVar10 = (int)pcVar3 - (int)param_2;
        }
        if (iVar10 == 0) {
          return iVar11;
        }
        FUN_0ca4ecfc(auStack_98,param_2,iVar10 + 1);
        puVar4 = (undefined4 *)FUN_0c2872b0(auStack_98);
        puStack_a0 = puVar4;
        if (puVar4 != (undefined4 *)0x0) {
          uVar9 = 0;
          uStack_9c = 0;
          do {
            uVar8 = (byte)auStack_98[iVar10 + -1] - 0x30;
            if (uVar8 < 10) {
              uVar9 = uVar8;
              uStack_9c = uVar8;
            }
            iVar5 = FUN_0c1c3f2c(param_1,&puStack_a0);
            uVar9 = uVar9 + 1;
          } while (((iVar5 < 0) || (iVar11 = iVar11 + 1, 9 < (byte)auStack_98[iVar10 + -1] - 0x30))
                  && (uStack_9c = uVar9, iVar5 = FUN_0c2877c0(puVar4,uVar9), -1 < iVar5));
        }
        if (pcVar3 == (char *)0x0) {
          return iVar11;
        }
      }
      cVar1 = *pcVar3;
      param_2 = pcVar3;
    } while( true );
  }
  uVar12 = FUN_0ca3e3b0(0x2cbc0070);
  iVar11 = (int)uVar12;
  if (iVar11 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    ppuVar7 = (undefined4 **)(undefined1 *)((ulonglong)uVar12 >> 0x20);
LAB_0c1c4118:
    iVar5 = norflash_calib_magic_word_valid_2(iVar11,ppuVar7);
    if (iVar5 != 0) {
      while( true ) {
        iVar5 = iVar5 + 1;
        uVar12 = func_0x0c597140(iVar5,0x2cc774f8);
        ppuVar7 = (undefined4 **)(undefined1 *)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) break;
        uVar12 = func_0x0c597140(iVar5,0x2cbc9d20);
        ppuVar7 = (undefined4 **)(undefined1 *)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) break;
        FUN_0ca4ecfc(auStack_98,iVar5,0x70);
        iVar6 = func_0x0c5975d8(auStack_98);
        bVar2 = auStack_98[iVar6 + -1];
        auStack_98[iVar6 + -1] = 0;
        uStack_9c = bVar2 - 0x30;
        puVar4 = (undefined4 *)FUN_0c2872b0(iVar5);
        ppuVar7 = &puStack_a0;
        puStack_a0 = puVar4;
        if (puVar4 == (undefined4 *)0x0) break;
        iVar5 = FUN_0c1c3f2c(param_1);
        if (iVar5 < 0) {
          FUN_0ca4688c(0x2cbc007c,*puVar4);
          ppuVar7 = (undefined4 **)extraout_r1;
          break;
        }
        iVar10 = iVar10 + 1;
        iVar5 = norflash_calib_magic_word_valid_2(iVar11);
        if (iVar5 == 0) goto LAB_0c1c418a;
      }
      goto LAB_0c1c4118;
    }
LAB_0c1c418a:
    FUN_0ca3e3ec(iVar11);
  }
  return iVar10;
}


