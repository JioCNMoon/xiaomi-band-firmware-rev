// FUN_0c9c5012 @ 0xc9c5012  (thumb)

void FUN_0c9c5012(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  undefined1 *puVar14;
  undefined4 *puStack_6c;
  undefined2 *puStack_68;
  undefined2 *puStack_64;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined2 *apuStack_48 [2];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined2 *puStack_2c;
  
  puVar8 = &stack0x00000004;
  puVar10 = (undefined4 *)param_1[1];
  if (puVar10 != (undefined4 *)0x0) {
    uVar3 = param_2[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar3;
    return;
  }
  puVar13 = (undefined2 *)*param_1;
  apuStack_48[0] = (undefined2 *)((uint)apuStack_48[0] & 0xffffff00);
  uStack_4c = CONCAT13(uRam2ccf50f6,CONCAT21(uRam2ccf50f4,6));
  puVar1 = (undefined4 *)func_0x0cbbb1f8(puVar13);
  uVar9 = 0;
  puVar10 = puVar1;
  if ((undefined4 *)0x7 < puVar1) goto LAB_0c9c516a;
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0cbbb388(apuStack_48,puVar13,puVar1);
    uStack_4c = CONCAT31(uStack_4c._1_3_,
                         (byte)uStack_4c & 1 | (byte)(((int)puVar1 + 3U & 0x7f) << 1));
    *(undefined1 *)((int)puVar1 + (int)register0x00000054 + -0x48) = 0;
  }
  do {
    puStack_68 = apuStack_48[1];
    puVar1 = (undefined4 *)apuStack_48[0];
    uVar5 = uStack_4c;
    puVar4 = &uStack_40;
    uStack_40 = uStack_4c;
    puStack_3c = (undefined4 *)apuStack_48[0];
    puStack_38 = apuStack_48[1];
    uStack_4c = 0;
    apuStack_48[0] = (undefined2 *)0x0;
    apuStack_48[1] = (undefined2 *)0x0;
    if ((int)(uVar5 << 0x1f) < 0) {
      puVar10 = (undefined4 *)(uVar5 & 0xfffffffe);
      uVar11 = (int)puVar10 - 1;
      if (1 < uVar11 - (int)puVar1) {
LAB_0c9c50c6:
        puVar4 = (undefined4 *)((int)puVar1 + 2);
        *(undefined2 *)((int)puStack_68 + (int)puVar1) = uRam2cd056d4;
        puVar10 = puVar4;
        if (-1 < (int)(uVar5 << 0x1f)) {
          uStack_40 = CONCAT31((int3)(uVar5 >> 8),(char)puVar4 * '\x02');
          puVar10 = puStack_3c;
        }
        puStack_3c = puVar10;
        *(undefined1 *)((int)puStack_68 + (int)puVar4) = 0;
        goto LAB_0c9c50ea;
      }
      puStack_6c = (undefined4 *)((int)puVar1 + 2);
      if ((int)puStack_6c - uVar11 <= -uVar11 - 0x12) {
        if (uVar11 < 0x7fffffe7) {
          puVar4 = (undefined4 *)(uVar11 * 2);
          if ((undefined4 *)(uVar11 * 2) < puStack_6c) {
            puVar4 = puStack_6c;
          }
          if ((undefined4 *)0xa < puVar4) goto LAB_0c9c5356;
          uVar5 = 0xb;
          puStack_64 = (undefined2 *)0x5;
          goto LAB_0c9c5360;
        }
        puVar13 = (undefined2 *)FUN_0c9c1e5c(0xffffffef);
        if (puVar1 != (undefined4 *)0x0) {
          puStack_64 = (undefined2 *)0x7ffffff7;
          goto LAB_0c9c5394;
        }
        puStack_64 = (undefined2 *)0x7ffffff7;
        *puVar13 = uRam2cd056d4;
        puStack_6c = (undefined4 *)0x2;
        goto LAB_0c9c52cc;
      }
    }
    else {
      puVar1 = (undefined4 *)(uVar5 >> 1 & 0x7f);
      if (1 < 10U - (int)puVar1) {
        puStack_68 = (undefined2 *)((int)&uStack_40 + 1);
        goto LAB_0c9c50c6;
      }
      uVar11 = 10;
      puVar10 = (undefined4 *)0xb;
      puVar4 = (undefined4 *)0x14;
      puStack_68 = (undefined2 *)((int)&uStack_40 + 1);
      puStack_6c = (undefined4 *)((int)puVar1 + 2);
LAB_0c9c5356:
      uVar5 = (uint)(puVar4 + 4) & 0xfffffff0;
      puStack_64 = (undefined2 *)(uVar5 >> 1);
LAB_0c9c5360:
      puVar13 = (undefined2 *)FUN_0c9c1e5c(uVar5);
      if (puVar1 != (undefined4 *)0x0) {
LAB_0c9c5394:
        func_0x0cbbb490(puVar13,puStack_68,puVar1);
      }
      *(undefined2 *)((int)puVar13 + (int)puVar1) = uRam2cd056d4;
      if (uVar11 != 10) {
LAB_0c9c52cc:
        FUN_0c9c1eac(puStack_68,puVar10);
      }
      uStack_40 = (int)puStack_64 << 1 | 1;
      *(undefined1 *)((int)puVar13 + (int)puStack_6c) = 0;
      puStack_3c = puStack_6c;
      puStack_38 = puVar13;
LAB_0c9c50ea:
      puVar10 = &uStack_34;
      uStack_34 = uStack_40;
      puStack_30 = puStack_3c;
      puStack_2c = puStack_38;
      uStack_40 = 0;
      puStack_3c = (undefined4 *)0x0;
      puStack_38 = (undefined2 *)0x0;
      FUN_0c9c4f08(&uStack_58,param_5,puVar8);
      puVar4 = puStack_30;
      uVar5 = uStack_58 & 1;
      iVar7 = iStack_50;
      puVar8 = puStack_54;
      if ((uStack_58 & 1) == 0) {
        iVar7 = (int)&uStack_58 + 1;
        puVar8 = (undefined1 *)(uStack_58 >> 1 & 0x7f);
      }
      if ((int)(uStack_34 << 0x1f) < 0) {
        param_5 = (undefined1 *)(uStack_34 & 0xfffffffe);
        puVar12 = param_5 + -1;
        if (puVar12 + -(int)puStack_30 < puVar8) {
          puVar14 = puVar8 + (int)puStack_30;
          if (-(int)puVar12 - 0x12U < (uint)((int)puVar14 - (int)puVar12)) goto LAB_0c9c5166;
          puStack_64 = puStack_2c;
          if (puVar12 < (undefined1 *)0x7fffffe7) {
            puVar6 = (undefined1 *)((int)puVar12 * 2);
            if ((undefined1 *)((int)puVar12 * 2) < puVar14) {
              puVar6 = puVar14;
            }
            if ((undefined1 *)0xa < puVar6) goto LAB_0c9c5252;
            uVar5 = 0xb;
            goto LAB_0c9c5258;
          }
          puVar13 = (undefined2 *)FUN_0c9c1e5c(0xffffffef);
          if (puVar4 != (undefined4 *)0x0) goto LAB_0c9c5380;
          func_0x0cbbb388(puVar13,iVar7,puVar14);
LAB_0c9c532a:
          FUN_0c9c1eac(puStack_64,param_5);
LAB_0c9c527a:
          *(undefined1 *)((int)puVar13 + (int)puVar14) = 0;
          uVar5 = uStack_58 & 1;
        }
        else {
          puVar2 = puStack_2c;
          if (puVar8 != (undefined1 *)0x0) {
LAB_0c9c51ca:
            func_0x0cbbb490((int)puVar2 + (int)puVar4,iVar7,puVar8);
            param_5 = (undefined1 *)((int)puVar2 + (int)puVar8);
            param_5[(int)puVar4] = 0;
            uVar5 = uStack_58 & 1;
          }
        }
      }
      else {
        puVar4 = (undefined4 *)(uStack_34 >> 1 & 0x7f);
        if ((undefined1 *)(10U - (int)puVar4) < puVar8) {
          puVar14 = puVar8 + (int)puVar4;
          if (puVar14 + -10 < (undefined1 *)0xffffffe5) {
            puVar6 = puVar14;
            if (puVar14 < (undefined1 *)0x14) {
              puVar6 = (undefined1 *)0x14;
            }
            puVar12 = (undefined1 *)0xa;
            param_5 = (undefined1 *)0xb;
            puStack_64 = (undefined2 *)((int)&uStack_34 + 1);
LAB_0c9c5252:
            uVar5 = (uint)(puVar6 + 0x10) & 0xfffffff0;
LAB_0c9c5258:
            puVar13 = (undefined2 *)FUN_0c9c1e5c(uVar5);
            if (puVar4 != (undefined4 *)0x0) {
LAB_0c9c5380:
              func_0x0cbbb388(puVar13,puStack_64,puVar4);
            }
            func_0x0cbbb388((int)puVar13 + (int)puVar4,iVar7,puVar8);
            if (puVar12 != (undefined1 *)0xa) goto LAB_0c9c532a;
            goto LAB_0c9c527a;
          }
          goto LAB_0c9c5166;
        }
        if (puVar8 != (undefined1 *)0x0) {
          puVar2 = (undefined2 *)((int)&uStack_34 + 1);
          goto LAB_0c9c51ca;
        }
      }
      uStack_34 = 0;
      puStack_30 = (undefined4 *)0x0;
      puStack_2c = (undefined2 *)0x0;
      if ((uVar5 != 0) &&
         (FUN_0c9c1eac(iStack_50,uStack_58 & 0xfffffffe), (int)(uStack_34 << 0x1f) < 0)) {
        FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_38,uStack_40 & 0xfffffffe);
      }
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c9c1eac(apuStack_48[1],uStack_4c & 0xfffffffe);
      }
    }
LAB_0c9c5166:
    uVar9 = SUB41(puVar4,0);
    puVar1 = (undefined4 *)FUN_0ca47fd4();
LAB_0c9c516a:
    puVar1 = (undefined4 *)((int)puVar1 + 3);
    puVar4 = puVar1;
    if (puVar1 < (undefined4 *)0x14) {
      puVar4 = (undefined4 *)0x14;
    }
    puVar2 = (undefined2 *)FUN_0c9c1e5c((uint)(puVar4 + 4) & 0xfffffff0);
    *(undefined1 *)(puVar2 + 1) = uStack_4c._3_1_;
    *puVar2 = uStack_4c._1_2_;
    func_0x0cbbb388((int)puVar2 + 3,puVar13,puVar10);
    uStack_4c = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
    *(undefined1 *)((int)puVar2 + (int)puVar1) = uVar9;
    apuStack_48[0] = (undefined2 *)puVar1;
    apuStack_48[1] = puVar2;
  } while( true );
}


