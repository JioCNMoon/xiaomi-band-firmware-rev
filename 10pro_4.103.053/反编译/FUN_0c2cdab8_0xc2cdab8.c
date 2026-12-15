// FUN_0c2cdab8 @ 0xc2cdab8  (thumb)

bool FUN_0c2cdab8(int param_1,undefined4 param_2,int *param_3,int *param_4,byte param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;
  byte bStack_49;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint auStack_34 [2];
  
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_40 = 0;
  auStack_34[0] = 0;
  uVar10 = (uint)param_5;
  if (*param_4 == 0) {
    puVar1 = (undefined1 *)ps_record_2(1,0x48);
    if (puVar1 != (undefined1 *)0x0) {
      *param_3 = (int)puVar1;
      *(undefined4 *)(puVar1 + 4) = 0;
      *param_4 = (int)puVar1;
      *puVar1 = 1;
      goto LAB_0c2cdae2;
    }
    *param_3 = 0;
  }
  else {
LAB_0c2cdae2:
    puVar1 = (undefined1 *)FUN_0ca4e878(param_2);
    if (puVar1 != (undefined1 *)0x0) {
      puVar2 = (undefined1 *)FUN_0ca4edf8(puVar1,0x3d);
      if (puVar2 == (undefined1 *)0x0) {
        FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefd98);
        bVar12 = true;
        uVar10 = 0;
        goto LAB_0c2cdbe8;
      }
      puVar9 = puVar2 + 1;
      cVar7 = puVar2[1];
      puStack_48 = puVar9;
      if (puVar1 < puVar2) {
        *puVar2 = 0;
        puVar11 = puVar1;
        if (cVar7 == '(') {
          if (uVar10 != 0) goto LAB_0c2cdc7e;
LAB_0c2cdd8c:
          iVar8 = FUN_0c2cc998(param_1,0,&puStack_48,&puStack_44,&iStack_40,0,0,auStack_34);
          if (iVar8 < 0) goto LAB_0c2cde9a;
          iVar8 = *param_4;
          puVar2 = (undefined1 *)ps_record_2(1,0x48);
          if (puVar2 == (undefined1 *)0x0) {
            bVar12 = true;
            uVar10 = auStack_34[0];
            goto LAB_0c2cdbe8;
          }
          *(int *)(puVar2 + 4) = iVar8;
          *puVar2 = 1;
          if (iVar8 != 0) {
            *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(iVar8 + 0x24);
            *(undefined1 **)(iVar8 + 0x24) = puVar2;
          }
          *param_4 = (int)puVar2;
          *(uint *)(puVar2 + 0x20) = auStack_34[0];
          auStack_34[0] = 0;
          if (iStack_40 != 0) {
            iVar8 = FUN_0ca4e878();
            *(int *)(puVar2 + 0x18) = iVar8;
            if (iVar8 == 0) goto LAB_0c2cddf2;
          }
        }
        else {
LAB_0c2cdb14:
          if (cVar7 != '@') {
            if (cVar7 != '<') {
              if (uVar10 != 0) goto LAB_0c2cdc7e;
              uVar3 = FUN_0c2cc998(param_1,0,&puStack_48,&puStack_44,&iStack_40,&iStack_3c,
                                   &iStack_38,auStack_34);
              if ((int)uVar3 < 0) goto LAB_0c2cde9a;
              iVar8 = *param_4;
              uVar10 = auStack_34[0];
              goto LAB_0c2cdb5e;
            }
            if (uVar10 != 0) {
LAB_0c2cdc7e:
              iVar8 = *param_4;
              goto LAB_0c2cdc82;
            }
            puStack_48 = puVar2 + 2;
            uVar3 = FUN_0c2cc998(param_1,0,&puStack_48,&puStack_44,&iStack_40,0,&iStack_38,
                                 auStack_34);
            if ((int)uVar3 < 0) {
LAB_0c2cde9a:
              bVar12 = true;
              uVar10 = auStack_34[0];
              goto LAB_0c2cdbe8;
            }
            puVar2 = (undefined1 *)FUN_0c2cd1a4(*param_4,puStack_44,0,&bStack_49);
            if (puVar2 == (undefined1 *)0x0) {
              bVar12 = true;
              uVar10 = auStack_34[0];
              goto LAB_0c2cdbe8;
            }
            *(uint *)(puVar2 + 0x20) = auStack_34[0];
            uVar6 = *(undefined4 *)(param_1 + 0x2c0);
            *(undefined4 *)(puVar2 + 0x40) = uVar6;
            auStack_34[0] = uVar10;
            if (bStack_49 == 0x1a) {
              if ((int)(uint)(*(int *)(puVar2 + 0x30) == 0) <= *(int *)(puVar2 + 0x34)) {
                FUN_0c2d1c04(uVar6,0x2cbefd48);
                bVar12 = true;
                uVar10 = 0;
                goto LAB_0c2cdbe8;
              }
              FUN_0ca57f88(*(undefined4 *)(puVar2 + 0xc));
              *(undefined4 *)(puVar2 + 0xc) = 0;
              *(undefined4 *)(puVar2 + 0x30) = 0xffffffff;
              *(undefined4 *)(puVar2 + 0x34) = 0xffffffff;
              bStack_49 = param_5;
            }
            goto LAB_0c2cdba8;
          }
          if (uVar10 != 0) goto LAB_0c2cdc7e;
          puVar2 = (undefined1 *)0x0;
          puStack_48 = puVar9;
          do {
            puStack_48 = puStack_48 + 1;
            iVar8 = FUN_0c2cc998(param_1,0x2c,&puStack_48,&puStack_44,&iStack_40,&iStack_3c,
                                 &iStack_38,auStack_34);
            if (iVar8 < 0) {
LAB_0c2cded6:
              bVar12 = true;
              uVar10 = auStack_34[0];
              goto LAB_0c2cdbe8;
            }
            if ((puVar2 == (undefined1 *)0x0) &&
               (puVar9 = (undefined1 *)*param_4, puVar2 = puVar9, iVar8 == 0x2c)) {
              puVar2 = (undefined1 *)ps_record_2(1,0x48);
              if (puVar2 == (undefined1 *)0x0) goto LAB_0c2cded6;
              *(undefined1 **)(puVar2 + 4) = puVar9;
              *puVar2 = 1;
              if (puVar9 != (undefined1 *)0x0) {
                *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(puVar9 + 0x24);
                *(undefined1 **)(puVar9 + 0x24) = puVar2;
              }
            }
            iVar4 = FUN_0c2cd1a4(puVar2,puStack_44,1,&bStack_49);
            if (iVar4 == 0) {
              bVar12 = true;
              uVar10 = auStack_34[0];
              goto LAB_0c2cdbe8;
            }
            *(uint *)(iVar4 + 0x20) = auStack_34[0];
            uVar6 = *(undefined4 *)(param_1 + 0x2c0);
            *(undefined4 *)(iVar4 + 0x40) = uVar6;
            auStack_34[0] = 0;
            if (bStack_49 == 0x1a) {
              if ((int)(uint)(*(int *)(iVar4 + 0x30) == 0) <= *(int *)(iVar4 + 0x34)) {
                FUN_0c2d1c04(uVar6,0x2cbefd48);
                goto LAB_0c2cddf2;
              }
              FUN_0ca57f88(*(undefined4 *)(iVar4 + 0xc));
              *(undefined8 *)(iVar4 + 0x30) = 0xffffffffffffffff;
              *(undefined4 *)(iVar4 + 0xc) = 0;
              bStack_49 = 0;
            }
            if (iStack_3c != 0) {
              iVar5 = FUN_0ca4e878();
              *(int *)(iVar4 + 0x14) = iVar5;
              if (iVar5 == 0) goto LAB_0c2cddf2;
            }
            if (iStack_40 != 0) {
              iVar5 = FUN_0ca4e878();
              *(int *)(iVar4 + 0x18) = iVar5;
              if (iVar5 == 0) goto LAB_0c2cddf2;
            }
            if (iStack_38 != 0) {
              iVar5 = FUN_0ca4e878();
              *(int *)(iVar4 + 0x1c) = iVar5;
              if (iVar5 == 0) goto LAB_0c2cddf2;
            }
          } while (iVar8 != 0);
          puVar2 = *(undefined1 **)(*param_4 + 0x24);
        }
      }
      else {
        *puVar2 = 0;
        if (cVar7 != '(') {
          iVar8 = func_0x0c597140(puVar9,0x2cd192ec);
          if (iVar8 != 0) {
            puVar11 = (undefined1 *)0x0;
            cVar7 = puVar2[1];
            goto LAB_0c2cdb14;
          }
          iVar8 = *param_4;
          if (uVar10 != 0) goto LAB_0c2cdf18;
          if (iVar8 != *param_3) {
            *param_4 = *(int *)(iVar8 + 4);
            uVar10 = 0;
            bVar12 = false;
            goto LAB_0c2cdbe8;
          }
          FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefd2c);
LAB_0c2cddf2:
          bVar12 = true;
          uVar10 = 0;
          goto LAB_0c2cdbe8;
        }
        if (uVar10 == 0) {
          puVar11 = (undefined1 *)0x0;
          goto LAB_0c2cdd8c;
        }
        iVar8 = func_0x0c597140(puVar9,0x2cd192ec);
        if (iVar8 == 0) {
          iVar8 = *param_4;
LAB_0c2cdf18:
          puVar11 = (undefined1 *)0x0;
        }
        else {
          puVar11 = (undefined1 *)0x0;
          iVar8 = *param_4;
        }
LAB_0c2cdc82:
        uVar10 = 0;
        uVar3 = uVar10;
        puStack_44 = puVar9;
LAB_0c2cdb5e:
        iVar4 = FUN_0ca4e878(puStack_44);
        if (iVar4 == 0) {
          bVar12 = true;
          goto LAB_0c2cdbe8;
        }
        puVar2 = (undefined1 *)ps_record_2(1,0x48);
        if (puVar2 == (undefined1 *)0x0) {
          FUN_0ca57f88(iVar4);
          bVar12 = true;
          goto LAB_0c2cdbe8;
        }
        *puVar2 = 2;
        *(int *)(puVar2 + 4) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(iVar8 + 0x24);
          *(undefined1 **)(iVar8 + 0x24) = puVar2;
        }
        *(int *)(puVar2 + 0xc) = iVar4;
        *(uint *)(puVar2 + 0x20) = uVar10;
        auStack_34[0] = 0;
        if (iStack_3c != 0) {
          iVar8 = FUN_0ca4e878();
          *(int *)(puVar2 + 0x14) = iVar8;
          if (iVar8 == 0) goto LAB_0c2cddf2;
        }
LAB_0c2cdba8:
        if (iStack_40 != 0) {
          iVar8 = FUN_0ca4e878();
          *(int *)(puVar2 + 0x18) = iVar8;
          if (iVar8 == 0) goto LAB_0c2cddf2;
        }
        if (iStack_38 != 0) {
          iVar8 = FUN_0ca4e878();
          *(int *)(puVar2 + 0x1c) = iVar8;
          if (iVar8 == 0) goto LAB_0c2cddf2;
        }
        if (uVar3 != 0) {
          *puStack_48 = (char)uVar3;
          FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbefd6c);
        }
      }
      if (puVar11 == (undefined1 *)0x0) {
        bVar12 = false;
        uVar10 = 0;
      }
      else {
        iVar8 = FUN_0ca4e878(puVar11);
        *(int *)(puVar2 + 0x10) = iVar8;
        bVar12 = iVar8 == 0;
        uVar10 = 0;
      }
      goto LAB_0c2cdbe8;
    }
  }
  uVar10 = 0;
  bVar12 = true;
  puVar1 = (undefined1 *)0x0;
LAB_0c2cdbe8:
  FUN_0ca57f88(puVar1);
  FUN_0c2bcfd8(uVar10);
  return bVar12;
}


