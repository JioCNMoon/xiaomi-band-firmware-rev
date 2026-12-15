// FUN_0c533f60 @ 0xc533f60  (thumb)

undefined4 * FUN_0c533f60(char *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  bool bVar14;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uStack_40 = 0;
    uStack_3c = 0;
    pcStack_38 = (char *)0x0;
    pcVar7 = param_1;
    uVar11 = uStack_3c;
    if (*param_1 != '\0') {
      do {
        pcVar7 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      uVar12 = (int)pcVar7 - (int)param_1;
      if (uVar12 != 0) {
        if ((param_1 < (char *)((int)&uStack_40 + 1)) || ((char *)((int)&uStack_40 + 2) <= param_1))
        {
          if ((uVar12 < 0xb) ||
             (FUN_0c9c2924(&uStack_40,10,uVar12 - 10,0,0,0,0), pcVar6 = pcStack_38,
             -1 < (int)(uStack_40 << 0x1f))) {
            pcVar6 = (char *)((int)&uStack_40 + 1);
          }
          uStack_3c = 0;
          pcVar5 = pcVar6;
          if (pcVar7 != param_1) {
            if ((uVar12 - 1 < 6) || ((uint)((int)pcVar6 - (int)(param_1 + 1)) < 3)) {
              param_1 = param_1 + -1;
              pcVar5 = pcVar6 + uVar12;
              do {
                param_1 = param_1 + 1;
                pcVar7 = pcVar6 + 1;
                *pcVar6 = *param_1;
                pcVar6 = pcVar7;
              } while (pcVar7 != pcVar5);
            }
            else {
              uVar11 = uVar12 & 0xfffffffc;
              pcVar13 = param_1 + uVar11;
              pcVar9 = param_1;
              do {
                pcVar8 = pcVar9 + 4;
                *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
                pcVar5 = pcVar5 + 4;
                pcVar9 = pcVar8;
              } while (pcVar13 != pcVar8);
              pcVar5 = pcVar6 + uVar11;
              if (uVar12 != uVar11) {
                pcVar6[(uVar12 >> 2) * 4] = param_1[(uVar12 >> 2) * 4];
                if (pcVar7 != pcVar13 + 1) {
                  pcVar5[1] = pcVar13[1];
                  pcVar9 = pcVar13 + 2;
                  bVar14 = pcVar7 != pcVar9;
                  if (bVar14) {
                    pcVar9 = (char *)(uint)(byte)pcVar13[2];
                  }
                  if (bVar14) {
                    pcVar5[2] = (char)pcVar9;
                  }
                }
                pcVar5 = pcVar6 + uVar12;
              }
            }
          }
          *pcVar5 = '\0';
          uVar11 = uVar12;
          if (-1 < (int)(uStack_40 << 0x1f)) {
            uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar12 * '\x02');
            uVar11 = uStack_3c;
          }
        }
        else {
          if (0xffffffef < uVar12) goto LAB_0c53419e;
          if (uVar12 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar12 * '\x02');
            puVar10 = (undefined1 *)((int)&uStack_34 + 1);
          }
          else {
            uVar11 = uVar12 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar11);
            uStack_34 = uVar11 | 1;
            uStack_30 = uVar12;
            puStack_2c = puVar10;
          }
          if (pcVar7 != param_1) {
            iVar2 = func_0x0c595e30(puVar10,param_1,uVar12);
            puVar10 = (undefined1 *)(iVar2 + uVar12);
          }
          *puVar10 = 0;
          puVar10 = puStack_2c;
          uVar11 = uStack_30;
          if (-1 < (int)(uStack_34 << 0x1f)) {
            puVar10 = (undefined1 *)((int)&uStack_34 + 1);
            uVar11 = uStack_34 >> 1 & 0x7f;
          }
          FUN_0c9c25bc(&uStack_40,puVar10,uVar11);
          uVar11 = uStack_3c;
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
            uVar11 = uStack_3c;
          }
        }
      }
    }
    uStack_3c = uVar11;
    puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
    pcVar7 = pcStack_38;
    uVar11 = uStack_3c;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = param_2;
      puVar3[2] = param_3;
      *puVar3 = 0x2cdbae60;
    }
    *puVar1 = 0;
    uVar12 = uStack_40 & 1;
    if ((uStack_40 & 1) == 0) {
      puVar1[1] = uStack_40;
      puVar1[2] = uStack_3c;
      puVar1[3] = pcStack_38;
      puVar1[5] = puVar3;
      puVar1[6] = uVar12;
      *(undefined1 *)(puVar1 + 4) = param_4;
      puVar1[7] = uVar12;
      puVar1[8] = uVar12;
    }
    else {
      if (uStack_3c < 0xb) {
        *(char *)(puVar1 + 1) = (char)(uStack_3c << 1);
        iVar2 = (int)puVar1 + 5;
      }
      else {
        if (0xffffffef < uStack_3c) {
LAB_0c53419e:
          iVar2 = FUN_0ca47fd4();
          if (iVar2 != 0) {
            if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x20),*(uint *)(iVar2 + 0x18) & 0xfffffffe);
              piVar4 = *(int **)(iVar2 + 0x14);
              *(undefined4 *)(iVar2 + 0x14) = 0;
            }
            else {
              piVar4 = *(int **)(iVar2 + 0x14);
              *(undefined4 *)(iVar2 + 0x14) = 0;
            }
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))();
            }
            if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0xc),*(uint *)(iVar2 + 4) & 0xfffffffe);
            }
            puVar1 = (undefined4 *)FUN_0c9c1e9c(iVar2,0x24);
            return puVar1;
          }
          return (undefined4 *)0x0;
        }
        uVar12 = uStack_3c + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar12);
        puVar1[1] = uVar12 | 1;
        puVar1[2] = uVar11;
        puVar1[3] = iVar2;
        uVar12 = uStack_40 & 1;
      }
      func_0x0c595c58(iVar2,pcVar7,uVar11 + 1);
      *(undefined1 *)(puVar1 + 4) = param_4;
      puVar1[5] = puVar3;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      if (uVar12 != 0) {
        FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
      }
    }
  }
  FUN_0c522ef4(puVar1);
  return puVar1;
}


