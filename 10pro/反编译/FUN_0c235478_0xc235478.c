// FUN_0c235478 @ 0xc235478  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c235478(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r5;
  int iVar12;
  undefined8 uVar13;
  int iStack_50;
  char cStack_3b;
  char cStack_3a;
  undefined1 uStack_39;
  int iStack_38;
  uint auStack_34 [2];
  
  iVar12 = param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  if (((param_2 != 0) && (unaff_r5 = (uint)*(byte *)(param_2 + 0x65e) << 0x1c, unaff_r5 < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cbe2870);
  }
  uVar2 = (**(code **)(*(int *)param_1[1] + 0x10))((int *)param_1[1],param_2,param_3,param_4);
  if (uVar2 != 0) {
    return uVar2;
  }
  if (*param_4 == '\0') {
    return 0;
  }
  *param_4 = '\0';
  iStack_50 = param_1[3];
  if (iVar12 == 0) {
    if ((int)((*(undefined4 **)(iStack_50 + 0x1c4))[0x13] << 0x11) < 0) {
      FUN_0c23f74c(param_2,0x2cb40610,**(undefined4 **)(iStack_50 + 0x1c4));
      return 1;
    }
    uVar2 = FUN_0c26181c();
    if (uVar2 != 0) {
      return uVar2;
    }
    iVar12 = (*pcRam200c9ae0)(1,0x90);
    if (iVar12 == 0) {
      return 0x1b;
    }
    if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_2,0x2cb40630);
    }
    puVar11 = (undefined4 *)(iVar12 + 0x50);
    unaff_r5 = iVar12 + 0x60;
    FUN_0c240c3c(puVar11,0x4000);
    FUN_0c240c3c(unaff_r5,0x100000);
    FUN_0c23bb1c(param_1[3],0);
    FUN_0c240c70(puVar11);
    FUN_0c240c70(unaff_r5);
    *(undefined4 *)(iVar12 + 0x80) = 0;
    *(undefined4 *)(iVar12 + 0x84) = 0;
    *(undefined1 *)(iVar12 + 0x78) = 1;
    *(ushort *)(iVar12 + 0x88) = *(ushort *)(iVar12 + 0x88) & 0xfd00;
    iStack_50 = param_1[3];
    param_1[2] = iVar12;
  }
  else {
    puVar11 = (undefined4 *)0x0;
  }
  if (*(char *)(iVar12 + 0x88) == '\x04') {
LAB_0c2359a4:
    (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0xca4));
    *(undefined4 *)(param_2 + 0xca4) = 0;
    if ((param_1[2] == 0) || (*(char *)(param_1[2] + 0x88) != '\x04')) {
      *param_4 = '\0';
    }
    else {
      *param_4 = '\x01';
      iVar12 = param_1[2];
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      if (iVar12 != 0) {
        if (*(char *)(iVar12 + 0x88) != '\x05') {
          if (*(char *)(iVar12 + 0x88) == '\x01') {
            *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
          }
          if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8)))
          {
            FUN_0c23f8c4(param_2,param_1,0x2cb405f4);
          }
          *(undefined1 *)(iVar12 + 0x88) = 5;
          FUN_0c240c70(iVar12 + 0x50);
          FUN_0c240c70(iVar12 + 0x60);
          pcVar1 = pcRam200c9aec;
          *(undefined4 *)(param_2 + 0xcf0) = 0;
          (*pcVar1)(*(undefined4 *)(param_2 + 0xca4));
          *(undefined4 *)(param_2 + 0xca4) = 0;
        }
        FUN_0c240c54(iVar12 + 0x50);
        FUN_0c240c54(iVar12 + 0x60);
        (*pcRam200c9aec)(iVar12);
        param_1[2] = 0;
      }
    }
    return 0;
  }
  if (*(char *)(iVar12 + 0x88) != '\x05') {
    if (param_2 != 0) {
LAB_0c2354ee:
      uVar13 = FUN_0c23b824(param_2,0,1);
      if ((int)(uint)((int)uVar13 == 0) <= (int)((ulonglong)uVar13 >> 0x20)) {
        switch(*(undefined1 *)(iVar12 + 0x88)) {
        case 0:
          if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8)))
          {
            FUN_0c23f8c4(param_2,param_1,0x2cb408fc);
          }
          auStack_34[0] = 0;
          (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x110));
          *(undefined4 *)(param_2 + 0x110) = 0;
          uVar2 = FUN_0c2500fc(auStack_34,param_1,param_2,1);
          if (uVar2 == 0) {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_2,0x2cb408b0,*(undefined4 *)(auStack_34[0] + 0x10));
            }
            FUN_0c240c70(iVar12 + 0x60);
            *(undefined8 *)(iVar12 + 0x70) = 0;
            iVar8 = *(byte *)(param_1[3] + 0xa4) - 1;
            if (iVar8 != 0) {
              iVar8 = 1;
            }
            uVar2 = FUN_0c24e910(auStack_34[0],iVar8,iVar12 + 0x60);
            if (uVar2 == 0) {
              if (auStack_34[0] != 0) {
                FUN_0c24e8d4();
              }
              uVar2 = (uint)*(byte *)(param_2 + 0x65e);
              if (*(char *)(iVar12 + 0x88) != '\x01') {
                if (((*(byte *)(param_2 + 0x65e) & 8) != 0) && (0 < *(int *)(*param_1 + 8))) {
                  FUN_0c23f8c4(param_2,param_1,0x2cb40894);
                }
                *(undefined1 *)(iVar12 + 0x88) = 1;
                *(undefined1 *)(iVar12 + 0x78) = 1;
                FUN_0c240c70(iVar12 + 0x50);
                uVar2 = (uint)*(byte *)(param_2 + 0x65e);
              }
              goto LAB_0c23590c;
            }
          }
          FUN_0c23f74c(param_2,0x2cb40864);
          if (auStack_34[0] != 0) {
            FUN_0c24e8d4();
          }
          goto LAB_0c235ce8;
        case 1:
          goto code_r0x0c235904;
        case 2:
          goto LAB_0c235804;
        case 3:
          goto LAB_0c23566a;
        default:
          goto LAB_0c235706;
        }
      }
      goto LAB_0c23637a;
    }
    do {
      uVar13 = FUN_0c23b824(0,0,1);
      iVar4 = (int)((ulonglong)uVar13 >> 0x20);
      uVar2 = (uint)((uint)uVar13 == 0);
      iVar8 = iVar4 - uVar2;
      if (iVar4 < (int)uVar2) goto LAB_0c23637a;
      switch(*(undefined1 *)(iVar12 + 0x88)) {
      case 0:
        goto FUN_0c2f5c10;
      case 1:
        return (uint)uVar13;
      case 2:
        uVar3 = *(undefined4 *)(param_4 + 0x174);
        iVar12 = FUN_0c2e920c(uVar3,0);
        goto joined_r0x0c2f5ad2;
      case 3:
        *puVar11 = *(undefined4 *)(unaff_r5 + -0x133);
        *(undefined2 *)(puVar11 + 1) = *(undefined2 *)(unaff_r5 + -0x12f);
        uVar2 = FUN_0c144f08(unaff_r5);
        return uVar2;
      }
    } while (iRam00000110 != 0);
LAB_0c235710:
    if (*(int *)(param_2 + 0xcf4) - 200U < 100) {
      if (*(char *)(iVar12 + 0x88) != '\x04') {
        if (*(char *)(iVar12 + 0x88) == '\x01') {
          *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
        }
        if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
           ((*(int *)(*param_1 + 8) < 1 ||
            (FUN_0c23f8c4(param_2,param_1,0x2cb409b0),
            (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)))) {
          FUN_0c23f820(param_2,0x2cb40998);
        }
        *(byte *)(param_2 + 0x91c) = *(byte *)(param_2 + 0x91c) & 0xfc | 1;
        *(undefined1 *)(iVar12 + 0x88) = 4;
        FUN_0c240c70(iVar12 + 0x50);
        FUN_0c240c70(iVar12 + 0x60);
        pcVar1 = pcRam200c9aec;
        *(undefined4 *)(param_2 + 0xcf0) = 0;
        (*pcVar1)(*(undefined4 *)(param_2 + 0xca4));
        *(undefined4 *)(param_2 + 0xca4) = 0;
      }
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb409d0,*(undefined4 *)(param_2 + 0xcf4));
      }
      goto LAB_0c2359a4;
    }
    (*pcRam200c9aec)(0);
    *(undefined4 *)(param_2 + 0x110) = 0;
    FUN_0c23bb1c(iStack_50,2);
    if (*(char *)(iVar12 + 0x88) != '\x05') {
      if (*(char *)(iVar12 + 0x88) == '\x01') {
        *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
      }
      if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb405f4);
      }
      *(undefined1 *)(iVar12 + 0x88) = 5;
      FUN_0c240c70(iVar12 + 0x50);
      FUN_0c240c70(iVar12 + 0x60);
      pcVar1 = pcRam200c9aec;
      *(undefined4 *)(param_2 + 0xcf0) = 0;
      (*pcVar1)(*(undefined4 *)(param_2 + 0xca4));
      *(undefined4 *)(param_2 + 0xca4) = 0;
    }
    FUN_0c23f74c(param_2,0x2cb40974,*(undefined4 *)(param_2 + 0xe0));
  }
  uVar2 = 0x38;
  goto LAB_0c235f86;
code_r0x0c235904:
  uVar2 = (uint)*(byte *)(param_2 + 0x65e);
LAB_0c23590c:
  if (((int)(uVar2 << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb40884);
  }
  iVar8 = FUN_0c240e68(iVar12 + 0x60);
  uVar5 = FUN_0c240e88(iVar12 + 0x60);
  auStack_34[0] = auStack_34[0] & 0xffffff00;
  uVar2 = *(uint *)(iVar12 + 0x70);
  if (uVar2 < uVar5) {
    iVar4 = (**(code **)(*(int *)param_1[1] + 0x24))
                      ((int *)param_1[1],param_2,iVar8 + uVar2,uVar5 - uVar2,auStack_34);
    if (iVar4 < 0) {
      uVar2 = auStack_34[0] & 0xff;
      if (uVar2 != 0x51) goto LAB_0c235980;
      auStack_34[0] = auStack_34[0] & 0xffffff00;
      uVar2 = *(uint *)(iVar12 + 0x70);
LAB_0c2357c8:
      if (uVar5 <= uVar2) goto LAB_0c2357ce;
      uVar2 = 0;
    }
    else {
      *(int *)(iVar12 + 0x70) = *(int *)(iVar12 + 0x70) + iVar4;
      FUN_0c23f6cc(param_2,2,iVar8 + uVar2);
      uVar2 = auStack_34[0] & 0xff;
LAB_0c235980:
      if (uVar2 == 0) {
LAB_0c2357c4:
        uVar2 = *(uint *)(iVar12 + 0x70);
        goto LAB_0c2357c8;
      }
      FUN_0c23f74c(param_2,0x2cb40864);
      uVar2 = auStack_34[0] & 0xff;
      if (uVar2 == 0) goto LAB_0c2357c4;
    }
    cStack_3b = '\0';
    if (uVar2 != 0) goto LAB_0c235ce8;
    goto LAB_0c2359a4;
  }
LAB_0c2357ce:
  cStack_3b = '\x01';
  if (*(char *)(iVar12 + 0x88) != '\x02') {
    if (*(char *)(iVar12 + 0x88) == '\x01') {
      *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
    }
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb40848);
      *(undefined1 *)(iVar12 + 0x88) = 2;
    }
    else {
      *(undefined1 *)(iVar12 + 0x88) = 2;
    }
  }
LAB_0c235804:
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb40838);
  }
  uVar3 = FUN_0c239bdc(param_1,param_2);
  cStack_3b = '\0';
  iVar8 = FUN_0c239b0c(param_2,param_1[4]);
  if (iVar8 == 0) {
LAB_0c235626:
    iVar8 = FUN_0c25b16c(param_2);
    if (iVar8 != 0) {
LAB_0c23666c:
      if (*(char *)(iVar12 + 0x88) == '\x05') {
        uVar2 = 0x2a;
        goto LAB_0c235f86;
      }
      if (*(char *)(iVar12 + 0x88) != '\x01') {
        uVar2 = 0x2a;
        goto LAB_0c235d00;
      }
      uVar2 = 0x2a;
      goto LAB_0c2358f6;
    }
  }
  else {
    if (*(char *)(iVar12 + 0x78) != '\0') {
      iVar8 = iVar12 + 0x50;
LAB_0c235854:
      do {
        uVar2 = FUN_0c25cbc8(param_2,uVar3,&cStack_3a,1,&iStack_38);
        if (uVar2 == 0x51) {
          uVar2 = 0;
          goto LAB_0c2358cc;
        }
        iVar4 = FUN_0c25b16c(param_2);
        if (iVar4 != 0) {
          uVar2 = 0x2a;
          goto LAB_0c2358cc;
        }
        if (uVar2 != 0) {
          *(undefined1 *)(iVar12 + 0x78) = 0;
          cStack_3b = '\x01';
          iVar8 = FUN_0c25b16c(param_2);
          if (iVar8 != 0) {
LAB_0c235d7e:
            uVar2 = 0x2a;
          }
          goto LAB_0c235ce8;
        }
        if (iStack_38 < 1) {
          if (((*(int *)(param_2 + 0x148) != 0) && (*(int *)(param_2 + 0x918) != 0)) &&
             (*(int *)(param_2 + 0xca4) != 0)) {
            *(byte *)(iVar12 + 0x89) = *(byte *)(iVar12 + 0x89) | 2;
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_2,0x2cb40818);
            }
            goto LAB_0c235eb2;
          }
          FUN_0c23f74c(param_2,0x2cb4090c);
          *(undefined1 *)(iVar12 + 0x78) = 0;
          cStack_3b = '\x01';
          iVar8 = FUN_0c25b16c(param_2);
          if (iVar8 != 0) goto LAB_0c235d7e;
LAB_0c2363e2:
          uVar2 = 0x38;
          goto LAB_0c235ce8;
        }
        if (*(char *)(iVar12 + 0x78) != '\x02') {
          iVar4 = FUN_0c240ccc(iVar8,&cStack_3a,1);
          if (iVar4 != 0) {
            FUN_0c23f74c(param_2,0x2cb40924);
            iVar8 = FUN_0c25b16c(param_2);
            if (iVar8 == 0) goto LAB_0c2363e2;
            goto LAB_0c235d7e;
          }
          if (cStack_3a != '\n') goto LAB_0c235d38;
          *(int *)(iVar12 + 0x74) = *(int *)(iVar12 + 0x74) + 1;
          pcVar6 = (char *)FUN_0c240e68(iVar8);
          uVar7 = FUN_0c240e88(iVar8);
          FUN_0c23f6cc(param_2,1,pcVar6,uVar7);
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x660) << 0x1c)) {
            if (*(int *)(iVar12 + 0x74) == 1) {
              uVar9 = 0x1c;
            }
            else {
              uVar9 = 0x14;
            }
            uVar2 = FUN_0c25c6d4(param_2,uVar9,pcVar6,uVar7);
            if (uVar2 != 0) goto LAB_0c2358cc;
          }
          uVar2 = FUN_0c24dbe8(param_2,uVar7,1);
          if (uVar2 != 0) goto LAB_0c2358cc;
          if ((*pcVar6 != '\r') && (*pcVar6 != '\n')) {
            iVar4 = FUN_0c261220(pcVar6,0x2cb406f8,0x11);
            if (((iVar4 == 0) || (iVar4 = *(int *)(param_2 + 0xe0), iVar4 != 0x191)) &&
               ((iVar4 = FUN_0c261220(pcVar6,0x2cb4070c,0x13), iVar4 == 0 ||
                (iVar4 = *(int *)(param_2 + 0xe0), iVar4 != 0x197)))) {
              iVar4 = FUN_0c261220(pcVar6,0x2cb40720,0xf);
              if (iVar4 == 0) {
                iVar4 = FUN_0c24b5a0(pcVar6,0x2cb40730,0xb,0x2cc08884,5);
                if (iVar4 == 0) {
                  iVar4 = FUN_0c261220(pcVar6,0x2cb4073c,0x12);
                  if (iVar4 == 0) {
                    iVar4 = FUN_0c24b5a0(pcVar6,0x2cb40750,0x11,0x2cc08884,5);
                    if (iVar4 != 0) goto LAB_0c2363fc;
                    iVar4 = FUN_0c130c48(pcVar6,0x2cb40764,7);
                    if (((((iVar4 == 0) && ((byte)pcVar6[7] - 0x30 < 2)) && (pcVar6[8] == ' ')) &&
                        ((((byte)pcVar6[9] - 0x30 & 0xff) < 10 &&
                         (((byte)pcVar6[10] - 0x30 & 0xff) < 10)))) &&
                       ((((byte)pcVar6[0xb] - 0x30 & 0xff) < 10 && (9 < (byte)pcVar6[0xc] - 0x30))))
                    {
                      iVar4 = ((byte)pcVar6[9] - 0x30) * 100 + ((byte)pcVar6[10] - 0x30) * 10 +
                              ((byte)pcVar6[0xb] - 0x30);
                      *(int *)(param_2 + 0xe0) = iVar4;
                      *(int *)(param_2 + 0xcf4) = iVar4;
                    }
                  }
                  else if (*(int *)(param_2 + 0xe0) - 200U < 100) {
                    if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                      FUN_0c23f820(param_2,0x2cb40790);
                    }
                  }
                  else {
                    iVar4 = FUN_0c24b5a0(pcVar6,0x2cb4073c,0x12,0x2cb4076c,7);
                    if (iVar4 != 0) {
                      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                        FUN_0c23f820(param_2,0x2cb40774);
                      }
                      *(byte *)(iVar12 + 0x89) = *(byte *)(iVar12 + 0x89) | 1;
                      FUN_0c24f738(param_2);
                    }
                  }
                }
                else {
LAB_0c2363fc:
                  *(byte *)(iVar12 + 0x89) = *(byte *)(iVar12 + 0x89) | 2;
                }
              }
              else if (*(int *)(param_2 + 0xe0) - 200U < 100) {
                if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_2,0x2cb407c4);
                }
              }
              else {
                FUN_0c26145c(pcVar6 + 0xf,0,10,iVar12 + 0x80);
              }
            }
            else {
              iVar10 = launcher(pcVar6);
              if (iVar10 == 0) {
                uVar2 = 0x1b;
                goto LAB_0c2358cc;
              }
              if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
                 (0 < *(int *)(*param_1 + 8))) {
                FUN_0c23f8c4(param_2,param_1,0x2cb407f8,pcVar6);
              }
              uVar2 = FUN_0c24b180(param_2,iVar4 == 0x197,iVar10);
              (*pcRam200c9aec)(iVar10);
              if (uVar2 != 0) goto LAB_0c2358cc;
            }
            FUN_0c240c70(iVar8);
LAB_0c235d38:
            if (*(char *)(iVar12 + 0x78) == '\0') goto LAB_0c2358b4;
            goto LAB_0c235854;
          }
          if ((*(int *)(param_2 + 0xe0) == 0x197) &&
             (-1 < (int)((uint)*(byte *)(param_2 + 0xce0) << 0x1a))) {
            *(undefined1 *)(iVar12 + 0x78) = 2;
            if (*(int *)(iVar12 + 0x80) != 0 || *(int *)(iVar12 + 0x84) != 0) {
              if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
                FUN_0c23f820(param_2,0x2cb406d4);
                goto LAB_0c235d38;
              }
              goto LAB_0c235854;
            }
            if ((int)((uint)*(byte *)(iVar12 + 0x89) << 0x1f) < 0) {
              if ((*(byte *)(param_2 + 0x65e) & 8) != 0) {
                FUN_0c23f820(param_2,0x2cb406b4);
              }
              *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) | 8;
              if (pcVar6[1] == '\n') {
                pcVar6 = pcVar6 + 1;
              }
              iVar4 = FUN_0c24f750(param_2,pcVar6 + 1,1,&iStack_38,auStack_34);
              goto joined_r0x0c235e9e;
            }
            if (((*(byte *)(param_2 + 0x65e) & 8) != 0) && (0 < *(int *)(*param_1 + 8))) {
              FUN_0c23f8c4(param_2,param_1,0x2cb40678);
            }
          }
LAB_0c235eb2:
          *(undefined1 *)(iVar12 + 0x78) = 0;
          goto LAB_0c2358b4;
        }
        iVar4 = *(int *)(iVar12 + 0x80);
        if (iVar4 == 0 && *(int *)(iVar12 + 0x84) == 0) {
          auStack_34[0] = uVar2;
          iVar4 = FUN_0c24f750(param_2,&cStack_3a,1,auStack_34,&uStack_39);
joined_r0x0c235e9e:
          if (iVar4 == -1) {
            if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
              FUN_0c23f820(param_2,0x2cb406a0);
            }
            goto LAB_0c235eb2;
          }
          goto LAB_0c235d38;
        }
        iVar10 = *(int *)(iVar12 + 0x84) + -1 + (uint)(iVar4 != 0);
        *(int *)(iVar12 + 0x80) = iVar4 + -1;
        *(int *)(iVar12 + 0x84) = iVar10;
      } while ((int)(uint)(iVar4 + -1 == 0) <= iVar10);
      *(undefined1 *)(iVar12 + 0x78) = 0;
    }
LAB_0c2358b4:
    cStack_3b = '\x01';
    if (*(int *)(param_2 + 0xcf4) - 200U < 100) goto LAB_0c235626;
    uVar2 = FUN_0c24a82c();
LAB_0c2358cc:
    iVar8 = FUN_0c25b16c(param_2);
    if (iVar8 != 0) goto LAB_0c23666c;
    if (uVar2 != 0) {
      if (*(char *)(iVar12 + 0x88) == '\x05') goto LAB_0c235f86;
      if (*(char *)(iVar12 + 0x88) == '\x01') goto LAB_0c2358f6;
      goto LAB_0c235d00;
    }
  }
  if (cStack_3b == '\0') goto LAB_0c2359a4;
  if (*(char *)(iVar12 + 0x88) != '\x03') {
    if (*(char *)(iVar12 + 0x88) == '\x01') {
      *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
    }
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb4065c);
      *(undefined1 *)(iVar12 + 0x88) = 3;
    }
    else {
      *(undefined1 *)(iVar12 + 0x88) = 3;
    }
  }
LAB_0c23566a:
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb40648);
  }
  if (*(int *)(param_2 + 0x110) == 0) goto LAB_0c235710;
  if (((int)((uint)*(byte *)(iVar12 + 0x89) << 0x1e) < 0) ||
     ((*(byte *)(iStack_50 + 0x1c0) & 0x40) != 0)) {
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) &&
       ((*(int *)(*param_1 + 8) < 1 ||
        (FUN_0c23f8c4(param_2,param_1,0x2cb40958),
        (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)))) {
      FUN_0c23f820(param_2,0x2cb40940);
    }
    FUN_0c2398e4(param_1,param_2);
    FUN_0c23bb1c(iStack_50,0);
    uVar2 = FUN_0c2398d0(param_1[1],param_2,0,&cStack_3b);
    if (uVar2 == 0) goto LAB_0c2359a4;
    goto LAB_0c235ce8;
  }
  if (*(char *)(iVar12 + 0x88) == '\0') goto LAB_0c2354ee;
  if (*(char *)(iVar12 + 0x88) == '\x01') {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
  }
  if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cb405dc);
  }
  FUN_0c240c70(iVar12 + 0x50);
  FUN_0c240c70(iVar12 + 0x60);
  *(undefined8 *)(iVar12 + 0x80) = 0;
  *(undefined1 *)(iVar12 + 0x78) = 1;
  *(ushort *)(iVar12 + 0x88) = *(ushort *)(iVar12 + 0x88) & 0xfd00;
LAB_0c235706:
  if (*(int *)(param_2 + 0x110) == 0) goto LAB_0c235710;
  goto LAB_0c2354ee;
joined_r0x0c2f5ad2:
  if (iVar12 == 0) {
code_r0x0c2f5b00:
    FUN_0c144f08(0x20103c64);
    return 0;
  }
  iVar8 = FUN_0c2e9250(iVar12);
  uVar7 = FUN_0c2f78ac();
  iVar4 = FUN_0c130b48(uVar7,unaff_r5,6);
  if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar8), iVar4 == 0)) {
    if (iVar8 != 0) {
      uVar2 = FUN_0c2f7918(iVar8);
      FUN_0c144f08(0x20103c64);
      return uVar2 & 0xff | 2;
    }
    goto code_r0x0c2f5b00;
  }
  iVar12 = FUN_0c2e922c(uVar3,iVar12);
  goto joined_r0x0c2f5ad2;
  while( true ) {
    iVar12 = FUN_0c2e9250(iVar8);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_4,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar12), iVar4 == 1)) break;
FUN_0c2f5c10:
    iVar8 = FUN_0c2e922c(0,iVar8);
    if (iVar8 == 0) goto code_r0x0c2f5c1c;
  }
  if (iVar12 != 0) {
    uVar2 = FUN_0c2f7968(iVar12);
    FUN_0c144f08(0x20103c64);
    return uVar2;
  }
code_r0x0c2f5c1c:
  FUN_0c144f08(0x20103c64);
  return 0;
LAB_0c23637a:
  FUN_0c23f74c(param_2,0x2cb408d4);
  uVar2 = 0x1c;
LAB_0c235ce8:
  if (*(char *)(iVar12 + 0x88) == '\x05') goto LAB_0c235f86;
  if (*(char *)(iVar12 + 0x88) == '\x01') {
LAB_0c2358f6:
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) & 0xf7;
LAB_0c235d00:
    if (((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4(param_2,param_1,0x2cb405f4);
    }
  }
  else if (param_2 != 0) goto LAB_0c235d00;
  *(undefined1 *)(iVar12 + 0x88) = 5;
  FUN_0c240c70(iVar12 + 0x50);
  FUN_0c240c70(iVar12 + 0x60);
  pcVar1 = pcRam200c9aec;
  *(undefined4 *)(param_2 + 0xcf0) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xca4));
  *(undefined4 *)(param_2 + 0xca4) = 0;
LAB_0c235f86:
  *param_4 = '\0';
  return uVar2;
}


