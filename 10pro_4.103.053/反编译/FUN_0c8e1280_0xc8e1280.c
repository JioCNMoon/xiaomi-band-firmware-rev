// FUN_0c8e1280 @ 0xc8e1280  (thumb)

undefined4 FUN_0c8e1280(int param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [44];
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  FUN_0c19e0f0(param_1,param_2,1,0);
  FUN_0c19d430(param_1,2,1);
  piVar4 = (int *)FUN_0c19df0c(param_1,1);
  if (piVar4 == (int *)0x0) {
    FUN_0c19fc20(param_1,1,0x2cccf130);
LAB_0c8e11f4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8e11f8);
    (*pcVar1)();
  }
  iVar11 = *piVar4;
  if (iVar11 == 0) goto LAB_0c8e11f4;
  uVar3 = FUN_0c19dc40(param_1,2);
  uStack_2c = (uint)uVar3;
  if (0x46 < uStack_2c) {
    FUN_0c19fc20(param_1,2,0x2cccf1cc);
    return 0;
  }
  iStack_34 = FUN_0c19d6c0(param_1,3);
  puVar8 = (undefined2 *)piVar4[3];
  if (puVar8 != (undefined2 *)0x0) {
    iVar7 = piVar4[2];
    if (0 < iVar7) {
      iVar10 = 0;
      piStack_30 = piVar4;
      do {
        puVar9 = puVar8 + iVar10 * 6;
        if ((ushort)puVar8[iVar10 * 6] == uStack_2c) {
          FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(puVar9 + 4));
          iVar7 = func_0x0c597230(iVar11);
          if (iVar7 != 0) {
            iVar12 = 0;
            do {
              puVar5 = (undefined4 *)func_0x0c596d28(iVar11,iVar12);
              if ((((puVar5 != (undefined4 *)0x0) && ((undefined *)*puVar5 == &UNK_0c8e63d1)) &&
                  (param_1 == puVar5[1])) && (puVar5[2] == (uint)*puVar9)) {
                func_0x0c597330(iVar11,iVar12);
                break;
              }
              iVar12 = iVar12 + 1;
            } while (iVar7 != iVar12);
          }
          *puVar9 = 0xffff;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[4] = 0xfffe;
          puVar9[5] = 0xffff;
          if (0 < iStack_34) goto LAB_0c8e1162;
          iVar7 = piStack_30[2];
        }
        else if ((ushort)puVar8[iVar10 * 6] == 0xffff) goto LAB_0c8e11fa;
        iVar10 = iVar10 + 1;
        if (iVar7 <= iVar10) goto LAB_0c8e11fa;
        puVar8 = (undefined2 *)piStack_30[3];
      } while( true );
    }
    if (iStack_34 < 1) {
      return 0;
    }
    goto LAB_0c8e117a;
  }
  if (iStack_34 < 1) {
    return 0;
  }
  iVar10 = 0;
  goto LAB_0c8e11cc;
LAB_0c8e11fa:
  if (iStack_34 < 1) {
    return 0;
  }
LAB_0c8e1162:
  piVar4 = piStack_30;
  puVar8 = (undefined2 *)piStack_30[3];
  if (puVar8 != (undefined2 *)0x0) {
    if (iVar10 != 0) {
      if (piStack_30[2] != iVar10) {
        puVar8 = puVar8 + iVar10 * 6;
        goto LAB_0c8e117a;
      }
      iVar7 = (iVar10 + 1) * 0xc;
      iVar10 = norflash_calib_magic_word_valid_3(puVar8,iVar7);
      if (iVar10 != 0) {
        piVar4[3] = iVar10;
        puVar8 = (undefined2 *)(iVar10 + iVar7 + -0xc);
        piVar4[2] = piVar4[2] + 1;
        goto LAB_0c8e117a;
      }
      goto FUN_0c19fbac;
    }
    goto LAB_0c8e117a;
  }
LAB_0c8e11cc:
  iVar7 = ps_record_2(0xc,1);
  if (iVar7 == 0) {
FUN_0c19fbac:
    iVar11 = FUN_0c1a5a10(param_1,1,auStack_8c);
    if ((iVar11 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(param_1,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(param_1,0x2cccf1e0,&stack0xfffffff8);
    FUN_0c19f2f4(param_1,2);
    uVar6 = FUN_0c19f248(param_1);
    return uVar6;
  }
  piVar4[3] = iVar7;
  puVar8 = (undefined2 *)(iVar7 + iVar10 * 0xc);
  piVar4[2] = 1;
LAB_0c8e117a:
  uVar2 = uStack_2c;
  func_0x0c595e50(iVar11,&UNK_0c8e63d1,uStack_2c,param_1);
  *puVar8 = (short)uVar2;
  uVar6 = FUN_0c8dfd78(param_1,3);
  *(undefined4 *)(puVar8 + 4) = uVar6;
  iVar10 = func_0x0c597230(iVar11);
  uVar6 = func_0x0c596d28(iVar11,iVar10 + -1);
  *(undefined4 *)(puVar8 + 2) = uVar6;
  return 0;
}


