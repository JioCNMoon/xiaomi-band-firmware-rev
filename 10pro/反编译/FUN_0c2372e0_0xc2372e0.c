// FUN_0c2372e0 @ 0xc2372e0  (thumb)

uint FUN_0c2372e0(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar9 = *(byte *)(param_1 + 5) & 1;
  puVar10 = (undefined1 *)param_1[2];
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    *param_4 = '\x01';
    return 0;
  }
  *param_4 = (char)uVar9;
  wxpay_bind_success(&uStack_48);
  switch(*puVar10) {
  case 0:
    if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb40afc);
    }
    *(undefined4 *)(puVar10 + 8) = uStack_48;
    *(undefined4 *)(puVar10 + 0xc) = uStack_44;
    *(undefined4 *)(puVar10 + 0x10) = uStack_40;
    *(undefined4 *)(puVar10 + 0x14) = uStack_3c;
    if (puVar10[0x44] != '\0') {
      iVar3 = param_1[1];
      iVar11 = param_1[2];
      *(undefined4 *)(puVar10 + 0x20) = 0x2cb4043c;
      param_1[1] = 0;
      wxpay_bind_success(&uStack_58);
      *(undefined4 *)(puVar10 + 0x30) = uStack_58;
      *(undefined4 *)(puVar10 + 0x34) = uStack_54;
      *(undefined4 *)(puVar10 + 0x38) = uStack_50;
      *(undefined4 *)(puVar10 + 0x3c) = uStack_4c;
      uVar2 = FUN_0c23bb54(param_1,param_2,*(undefined4 *)(iVar11 + 4),5,1);
      puVar10[0x28] = uVar2;
      *(int *)(puVar10 + 0x24) = param_1[1];
      param_1[1] = iVar3;
      if (puVar10[0x6c] == '\0') goto LAB_0c237650;
      FUN_0c256d08(param_2,iVar3,*(int *)(puVar10 + 0x70),*(int *)(puVar10 + 0x70) >> 0x1f,0xe);
      cVar8 = puVar10[0x44];
LAB_0c237654:
      *puVar10 = 1;
      goto LAB_0c23737e;
    }
    if (puVar10[0x6c] != '\0') {
      iVar3 = param_1[1];
      uVar2 = *(undefined1 *)(param_1[3] + 0x30f);
      iVar11 = param_1[2];
      *(undefined4 *)(puVar10 + 0x48) = 0x2cb40b0c;
      param_1[1] = 0;
      wxpay_bind_success(&uStack_58);
      *(undefined4 *)(puVar10 + 0x58) = uStack_58;
      *(undefined4 *)(puVar10 + 0x5c) = uStack_54;
      *(undefined4 *)(puVar10 + 0x60) = uStack_50;
      *(undefined4 *)(puVar10 + 100) = uStack_4c;
      uVar2 = FUN_0c23bb54(param_1,param_2,*(undefined4 *)(iVar11 + 4),uVar2,1);
      puVar10[0x50] = uVar2;
      *(int *)(puVar10 + 0x4c) = param_1[1];
      param_1[1] = iVar3;
LAB_0c237650:
      cVar8 = puVar10[0x44];
      goto LAB_0c237654;
    }
    *puVar10 = 1;
    goto LAB_0c237390;
  case 1:
    cVar8 = puVar10[0x44];
LAB_0c23737e:
    if (((cVar8 != '\0') && (iVar3 = *(int *)(puVar10 + 0x24), iVar3 != 0)) &&
       (puVar10[0x28] == '\0')) {
      iVar11 = param_1[1];
      param_1[1] = iVar3;
      uVar2 = FUN_0c2398d0(iVar3,param_2,0,param_4);
      puVar10[0x28] = uVar2;
      *(int *)(puVar10 + 0x24) = param_1[1];
      param_1[1] = iVar11;
      if ((puVar10[0x28] == '\0') && (*param_4 != '\0')) {
        uVar9 = FUN_0c237010(param_1,param_2,puVar10 + 0x20);
        break;
      }
    }
LAB_0c237390:
    iVar3 = param_1[2];
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    if ((*(char *)(iVar3 + 0x6c) != '\0') && (*(int *)(iVar3 + 0x4c) == 0)) {
      if ((*(char *)(iVar3 + 0x44) != '\0') &&
         ((*(int *)(iVar3 + 0x24) != 0 && (*(char *)(iVar3 + 0x28) == '\0')))) {
        uVar12 = FUN_0c261590(uStack_48,uStack_44,uStack_40,uStack_3c,*(undefined4 *)(iVar3 + 8),
                              *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),
                              *(undefined4 *)(iVar3 + 0x14));
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        uVar6 = (uint)uVar12;
        uVar7 = *(uint *)(iVar3 + 0x74);
        iVar11 = (int)uVar7 >> 0x1f;
        if ((int)((iVar4 - iVar11) - (uint)(uVar6 < uVar7)) < 0 !=
            (SBORROW4(iVar4,iVar11) != SBORROW4(iVar4 - iVar11,(uint)(uVar6 < uVar7)))) {
          uVar5 = *(uint *)(iVar3 + 0x70);
          iVar1 = (int)uVar5 >> 0x1f;
          if ((int)((iVar4 - iVar1) - (uint)(uVar6 < uVar5)) < 0 ==
              (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)(uVar6 < uVar5)))) {
            if (*(int *)(iVar3 + 0x40) < 0) {
              (**(code **)(**(int **)(iVar3 + 0x24) + 0x38))
                        (*(int **)(iVar3 + 0x24),param_2,2,iVar3 + 0x40,0);
              if (*(int *)(iVar3 + 0x40) < 0) {
                if (((param_2 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c))) ||
                   (*(int *)(*param_1 + 8) < 1)) goto LAB_0c237530;
                FUN_0c23f8c4(param_2,param_1,0x2cb40b3c,*(undefined4 *)(iVar3 + 0x70));
                iVar3 = param_1[2];
                goto LAB_0c237534;
              }
              uVar7 = *(uint *)(iVar3 + 0x74);
              iVar11 = (int)uVar7 >> 0x1f;
            }
            FUN_0c256d08(param_2,0xe,uVar7 - uVar6,(iVar11 - iVar4) - (uint)(uVar7 < uVar6),0xe);
          }
          goto LAB_0c2373b2;
        }
        if (((param_2 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c))) ||
           (*(int *)(*param_1 + 8) < 1)) {
LAB_0c237530:
          iVar3 = param_1[2];
        }
        else {
          FUN_0c23f8c4(param_2,param_1,0x2cb40b10);
          iVar3 = param_1[2];
        }
      }
LAB_0c237534:
      iVar11 = param_1[1];
      uVar2 = *(undefined1 *)(param_1[3] + 0x30f);
      *(undefined4 *)(puVar10 + 0x48) = 0x2cb40b0c;
      param_1[1] = 0;
      wxpay_bind_success(&uStack_58);
      *(undefined4 *)(puVar10 + 0x58) = uStack_58;
      *(undefined4 *)(puVar10 + 0x5c) = uStack_54;
      *(undefined4 *)(puVar10 + 0x60) = uStack_50;
      *(undefined4 *)(puVar10 + 100) = uStack_4c;
      uVar2 = FUN_0c23bb54(param_1,param_2,*(undefined4 *)(iVar3 + 4),uVar2,1);
      puVar10[0x50] = uVar2;
      *(int *)(puVar10 + 0x4c) = param_1[1];
      param_1[1] = iVar11;
    }
LAB_0c2373b2:
    if (((puVar10[0x6c] != '\0') && (iVar3 = *(int *)(puVar10 + 0x4c), iVar3 != 0)) &&
       (puVar10[0x50] == '\0')) {
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb40b84);
        iVar3 = *(int *)(puVar10 + 0x4c);
      }
      iVar11 = param_1[1];
      param_1[1] = iVar3;
      uVar2 = FUN_0c2398d0(iVar3,param_2,0,param_4);
      puVar10[0x50] = uVar2;
      *(int *)(puVar10 + 0x4c) = param_1[1];
      param_1[1] = iVar11;
      if ((puVar10[0x50] == '\0') && (*param_4 != '\0')) {
        uVar9 = FUN_0c237010(param_1,param_2,puVar10 + 0x48);
        break;
      }
    }
    cVar8 = puVar10[0x44];
    if (cVar8 != '\0') {
      uVar6 = (uint)(byte)puVar10[0x28];
      if (uVar6 != 0) {
        if (puVar10[0x6c] == '\0') {
          if (param_2 == 0) {
LAB_0c237748:
            puVar10[0x18] = puVar10[0x28];
            *puVar10 = 3;
            return uVar6;
          }
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) goto LAB_0c2375b4;
LAB_0c237706:
          if (0 < *(int *)(*param_1 + 8)) {
LAB_0c237728:
            FUN_0c23f8c4(param_2,param_1,0x2cb40b98);
            cVar8 = puVar10[0x44];
          }
          if (cVar8 == '\0') {
LAB_0c237738:
            uVar9 = (uint)(byte)puVar10[0x50];
            *puVar10 = 3;
            puVar10[0x18] = puVar10[0x50];
          }
          else {
            uVar9 = (uint)(byte)puVar10[0x28];
            *puVar10 = 3;
            puVar10[0x18] = puVar10[0x28];
          }
          goto LAB_0c23733a;
        }
        uVar7 = (uint)(byte)puVar10[0x50];
        if (uVar7 != 0) {
          if (param_2 == 0) goto LAB_0c237748;
          goto LAB_0c2375a0;
        }
      }
LAB_0c237330:
      *param_4 = '\0';
      break;
    }
    if (puVar10[0x6c] == '\0') {
      if (param_2 == 0) {
        uVar7 = (uint)(byte)puVar10[0x50];
LAB_0c237494:
        puVar10[0x18] = (char)uVar7;
        *puVar10 = 3;
        return uVar7;
      }
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        if (0 < *(int *)(*param_1 + 8)) goto LAB_0c237728;
        goto LAB_0c237738;
      }
      uVar7 = (uint)(byte)puVar10[0x50];
LAB_0c2376e8:
      puVar10[0x18] = (char)uVar7;
      *puVar10 = 3;
      uVar9 = uVar7;
    }
    else {
      uVar7 = (uint)(byte)puVar10[0x50];
      if (uVar7 == 0) goto LAB_0c237330;
      if (param_2 == 0) goto LAB_0c237494;
LAB_0c2375a0:
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) goto LAB_0c237706;
      if (cVar8 == '\0') goto LAB_0c2376e8;
      uVar6 = (uint)(byte)puVar10[0x28];
LAB_0c2375b4:
      puVar10[0x18] = (char)uVar6;
      *puVar10 = 3;
      uVar9 = uVar6;
    }
    goto LAB_0c23733a;
  case 2:
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    *param_4 = '\x01';
    break;
  case 3:
    uVar9 = (uint)(byte)puVar10[0x18];
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
    *param_4 = '\0';
  }
  if (param_2 != 0) {
LAB_0c23733a:
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb40bac,uVar9,*param_4);
    }
  }
  return uVar9;
}


