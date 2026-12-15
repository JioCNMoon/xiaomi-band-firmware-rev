// FUN_0c9c5010 @ 0xc9c5010  (thumb)

void FUN_0c9c5010(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined4 *puStack_74;
  undefined2 *puStack_70;
  undefined2 *puStack_6c;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined2 *apuStack_50 [2];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined2 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_4;
  
  puVar7 = &uStack_4;
  puVar9 = (undefined4 *)param_1[1];
  if (puVar9 != (undefined4 *)0x0) {
    uVar3 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar3;
    return;
  }
  puVar12 = (undefined2 *)*param_1;
  apuStack_50[0] = (undefined2 *)((uint)apuStack_50[0] & 0xffffff00);
  uStack_54 = CONCAT13(uRam2ccf50f6,CONCAT21(uRam2ccf50f4,6));
  uStack_4 = param_4;
  puVar1 = (undefined4 *)func_0x0cbbb1f8(puVar12);
  uVar8 = 0;
  puVar9 = puVar1;
  if ((undefined4 *)0x7 < puVar1) goto LAB_0c9c516a;
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0cbbb388(apuStack_50,puVar12,puVar1);
    uStack_54 = CONCAT31(uStack_54._1_3_,
                         (byte)uStack_54 & 1 | (byte)(((int)puVar1 + 3U & 0x7f) << 1));
    *(undefined1 *)((int)puVar1 + (int)register0x00000054 + -0x50) = 0;
  }
  do {
    puStack_70 = apuStack_50[1];
    puVar1 = (undefined4 *)apuStack_50[0];
    uVar5 = uStack_54;
    puVar4 = &uStack_48;
    uStack_48 = uStack_54;
    puStack_44 = (undefined4 *)apuStack_50[0];
    puStack_40 = apuStack_50[1];
    uStack_54 = 0;
    apuStack_50[0] = (undefined2 *)0x0;
    apuStack_50[1] = (undefined2 *)0x0;
    if ((int)(uVar5 << 0x1f) < 0) {
      puVar9 = (undefined4 *)(uVar5 & 0xfffffffe);
      uVar10 = (int)puVar9 - 1;
      if (1 < uVar10 - (int)puVar1) {
LAB_0c9c50c6:
        puVar4 = (undefined4 *)((int)puVar1 + 2);
        *(undefined2 *)((int)puStack_70 + (int)puVar1) = uRam2cd056d4;
        puVar9 = puVar4;
        if (-1 < (int)(uVar5 << 0x1f)) {
          uStack_48 = CONCAT31((int3)(uVar5 >> 8),(char)puVar4 * '\x02');
          puVar9 = puStack_44;
        }
        puStack_44 = puVar9;
        *(undefined1 *)((int)puStack_70 + (int)puVar4) = 0;
        goto LAB_0c9c50ea;
      }
      puStack_74 = (undefined4 *)((int)puVar1 + 2);
      if ((int)puStack_74 - uVar10 <= -uVar10 - 0x12) {
        if (uVar10 < 0x7fffffe7) {
          puVar4 = (undefined4 *)(uVar10 * 2);
          if ((undefined4 *)(uVar10 * 2) < puStack_74) {
            puVar4 = puStack_74;
          }
          if ((undefined4 *)0xa < puVar4) goto LAB_0c9c5356;
          uVar5 = 0xb;
          puStack_6c = (undefined2 *)0x5;
          goto LAB_0c9c5360;
        }
        puVar12 = (undefined2 *)FUN_0c9c1e5c(0xffffffef);
        if (puVar1 != (undefined4 *)0x0) {
          puStack_6c = (undefined2 *)0x7ffffff7;
          goto LAB_0c9c5394;
        }
        puStack_6c = (undefined2 *)0x7ffffff7;
        *puVar12 = uRam2cd056d4;
        puStack_74 = (undefined4 *)0x2;
        goto LAB_0c9c52cc;
      }
    }
    else {
      puVar1 = (undefined4 *)(uVar5 >> 1 & 0x7f);
      if (1 < 10U - (int)puVar1) {
        puStack_70 = (undefined2 *)((int)&uStack_48 + 1);
        goto LAB_0c9c50c6;
      }
      uVar10 = 10;
      puVar9 = (undefined4 *)0xb;
      puVar4 = (undefined4 *)0x14;
      puStack_70 = (undefined2 *)((int)&uStack_48 + 1);
      puStack_74 = (undefined4 *)((int)puVar1 + 2);
LAB_0c9c5356:
      uVar5 = (uint)(puVar4 + 4) & 0xfffffff0;
      puStack_6c = (undefined2 *)(uVar5 >> 1);
LAB_0c9c5360:
      puVar12 = (undefined2 *)FUN_0c9c1e5c(uVar5);
      if (puVar1 != (undefined4 *)0x0) {
LAB_0c9c5394:
        func_0x0cbbb490(puVar12,puStack_70,puVar1);
      }
      *(undefined2 *)((int)puVar12 + (int)puVar1) = uRam2cd056d4;
      if (uVar10 != 10) {
LAB_0c9c52cc:
        FUN_0c9c1eac(puStack_70,puVar9);
      }
      uStack_48 = (int)puStack_6c << 1 | 1;
      *(undefined1 *)((int)puVar12 + (int)puStack_74) = 0;
      puStack_44 = puStack_74;
      puStack_40 = puVar12;
LAB_0c9c50ea:
      puVar9 = &uStack_3c;
      uStack_3c = uStack_48;
      puStack_38 = puStack_44;
      puStack_34 = puStack_40;
      uStack_48 = 0;
      puStack_44 = (undefined4 *)0x0;
      puStack_40 = (undefined2 *)0x0;
      FUN_0c9c4f08(&uStack_60,param_3,puVar7);
      puVar4 = puStack_38;
      uVar5 = uStack_60 & 1;
      iVar6 = iStack_58;
      puVar7 = puStack_5c;
      if ((uStack_60 & 1) == 0) {
        iVar6 = (int)&uStack_60 + 1;
        puVar7 = (undefined4 *)(uStack_60 >> 1 & 0x7f);
      }
      if ((int)(uStack_3c << 0x1f) < 0) {
        param_3 = uStack_3c & 0xfffffffe;
        uVar11 = param_3 - 1;
        if ((undefined4 *)(uVar11 - (int)puStack_38) < puVar7) {
          uVar5 = (int)puVar7 + (int)puStack_38;
          if (-uVar11 - 0x12 < uVar5 - uVar11) goto LAB_0c9c5166;
          puStack_6c = puStack_34;
          if (uVar11 < 0x7fffffe7) {
            uVar10 = uVar11 * 2;
            if (uVar11 * 2 < uVar5) {
              uVar10 = uVar5;
            }
            if (10 < uVar10) goto LAB_0c9c5252;
            uVar10 = 0xb;
            goto LAB_0c9c5258;
          }
          puVar12 = (undefined2 *)FUN_0c9c1e5c(0xffffffef);
          if (puVar4 != (undefined4 *)0x0) goto LAB_0c9c5380;
          func_0x0cbbb388(puVar12,iVar6,uVar5);
LAB_0c9c532a:
          FUN_0c9c1eac(puStack_6c,param_3);
LAB_0c9c527a:
          *(undefined1 *)((int)puVar12 + uVar5) = 0;
          uVar5 = uStack_60 & 1;
        }
        else {
          puVar2 = puStack_34;
          if (puVar7 != (undefined4 *)0x0) {
LAB_0c9c51ca:
            func_0x0cbbb490((int)puVar2 + (int)puVar4,iVar6,puVar7);
            param_3 = (int)puVar2 + (int)puVar7;
            *(undefined1 *)(param_3 + (int)puVar4) = 0;
            uVar5 = uStack_60 & 1;
          }
        }
      }
      else {
        puVar4 = (undefined4 *)(uStack_3c >> 1 & 0x7f);
        if ((undefined4 *)(10U - (int)puVar4) < puVar7) {
          uVar5 = (int)puVar7 + (int)puVar4;
          if (uVar5 - 10 < 0xffffffe5) {
            uVar10 = uVar5;
            if (uVar5 < 0x14) {
              uVar10 = 0x14;
            }
            uVar11 = 10;
            param_3 = 0xb;
            puStack_6c = (undefined2 *)((int)&uStack_3c + 1);
LAB_0c9c5252:
            uVar10 = uVar10 + 0x10 & 0xfffffff0;
LAB_0c9c5258:
            puVar12 = (undefined2 *)FUN_0c9c1e5c(uVar10);
            if (puVar4 != (undefined4 *)0x0) {
LAB_0c9c5380:
              func_0x0cbbb388(puVar12,puStack_6c,puVar4);
            }
            func_0x0cbbb388((int)puVar12 + (int)puVar4,iVar6,puVar7);
            if (uVar11 != 10) goto LAB_0c9c532a;
            goto LAB_0c9c527a;
          }
          goto LAB_0c9c5166;
        }
        if (puVar7 != (undefined4 *)0x0) {
          puVar2 = (undefined2 *)((int)&uStack_3c + 1);
          goto LAB_0c9c51ca;
        }
      }
      uStack_3c = 0;
      puStack_38 = (undefined4 *)0x0;
      puStack_34 = (undefined2 *)0x0;
      if ((uVar5 != 0) &&
         (FUN_0c9c1eac(iStack_58,uStack_60 & 0xfffffffe), (int)(uStack_3c << 0x1f) < 0)) {
        FUN_0c9c1eac(puStack_34,uStack_3c & 0xfffffffe);
      }
      if ((int)(uStack_48 << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_40,uStack_48 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c9c1eac(apuStack_50[1],uStack_54 & 0xfffffffe);
      }
    }
LAB_0c9c5166:
    uVar8 = SUB41(puVar4,0);
    puVar1 = (undefined4 *)FUN_0ca47fd4();
LAB_0c9c516a:
    puVar1 = (undefined4 *)((int)puVar1 + 3);
    puVar4 = puVar1;
    if (puVar1 < (undefined4 *)0x14) {
      puVar4 = (undefined4 *)0x14;
    }
    puVar2 = (undefined2 *)FUN_0c9c1e5c((uint)(puVar4 + 4) & 0xfffffff0);
    *(undefined1 *)(puVar2 + 1) = uStack_54._3_1_;
    *puVar2 = uStack_54._1_2_;
    func_0x0cbbb388((int)puVar2 + 3,puVar12,puVar9);
    uStack_54 = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
    *(undefined1 *)((int)puVar2 + (int)puVar1) = uVar8;
    apuStack_50[0] = (undefined2 *)puVar1;
    apuStack_50[1] = puVar2;
  } while( true );
}


