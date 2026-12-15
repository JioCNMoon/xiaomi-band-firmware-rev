// FUN_0c1afa20 @ 0xc1afa20  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1afa20(int param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  char cVar12;
  undefined8 uVar13;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  
  piVar10 = *(int **)(param_1 + 0x30);
  uVar11 = *(undefined4 *)(param_1 + 0x34);
  iVar7 = *piVar10;
  puVar9 = auStack_78;
  piVar6 = *(int **)(iVar7 + 0x1c);
  uStack_74 = param_3;
  if ((int)piVar6 <= piVar10[8]) {
    uVar13 = CONCAT44(*(undefined4 *)(iVar7 + 0x38),puVar9);
    goto LAB_0c1afbd4;
  }
LAB_0c1afa44:
  piVar6 = (int *)FUN_0c1a8960(uVar11);
  iVar4 = piVar10[8];
  iVar3 = *(int *)(iVar7 + 0x38);
  piVar10[8] = iVar4 + 1;
  *(int **)(iVar3 + iVar4 * 4) = piVar6;
  if (((int)((uint)*(byte *)(iVar7 + 5) << 0x1a) < 0) && ((*(byte *)((int)piVar6 + 5) & 0x18) != 0))
  {
    FUN_0c1aa380(uVar11,iVar7,piVar6);
  }
  piVar6[10] = param_4;
  *(int **)(puVar9 + 0x18) = piVar6;
  FUN_0c1add54(param_1,puVar9 + 0x18,puVar9 + 8);
  iVar3 = *(int *)(param_1 + 0x10);
  cVar12 = SBORROW4(iVar3,0x28);
  if (iVar3 != 0x28) goto LAB_0c1afc70;
  FUN_0c1ac8b4(param_1);
  if (*(int *)(puVar9 + 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
    piVar6 = *(int **)(param_1 + 0x30);
    piVar10 = (int *)*piVar6;
    if (iVar3 == 0x29) goto LAB_0c1afc36;
LAB_0c1afaa4:
    iVar7 = 0;
    uVar11 = 0x119;
    while (iVar3 != 0x119) {
      cVar12 = SBORROW4(iVar3,0x124);
      iVar4 = param_1;
      if (iVar3 != 0x124) goto LAB_0c1afc6a;
      iVar7 = iVar7 + 1;
      *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x18);
      FUN_0c1ac8b4(param_1);
      FUN_0c1adf60(param_1,*(undefined4 *)(puVar9 + 4));
      if (*(int *)(param_1 + 0x10) != 0x2c) {
        FUN_0c1ade94(param_1,iVar7);
        *(undefined1 *)((int)piVar10 + 6) = *(undefined1 *)((int)piVar6 + 0x32);
        goto LAB_0c1afae2;
      }
      FUN_0c1ac8b4(param_1);
      iVar3 = *(int *)(param_1 + 0x10);
    }
    FUN_0c1ac8b4(param_1);
    FUN_0c1ade94(param_1,iVar7);
    iVar7 = 1;
    uVar1 = *(undefined1 *)((int)piVar6 + 0x32);
    *(undefined1 *)((int)piVar10 + 6) = uVar1;
    *(undefined1 *)(*piVar6 + 7) = 1;
    FUN_0c1a1d48(piVar6,0x51,uVar1,0,0,0);
  }
  else {
    uVar2 = FUN_0c1ac7f4(param_1,0x2cbf13a8,4);
    FUN_0c1adf60(param_1,uVar2);
    FUN_0c1ae1e8(param_1);
    iVar3 = *(int *)(param_1 + 0x10);
    piVar6 = *(int **)(param_1 + 0x30);
    piVar10 = (int *)*piVar6;
    if (iVar3 != 0x29) goto LAB_0c1afaa4;
LAB_0c1afc36:
    FUN_0c1ade94(param_1,0);
    *(undefined1 *)((int)piVar10 + 6) = *(undefined1 *)((int)piVar6 + 0x32);
  }
LAB_0c1afae2:
  FUN_0c1a1f58(piVar6,*(undefined1 *)((int)piVar6 + 0x32));
  iVar3 = *(int *)(param_1 + 0x10);
  cVar12 = SBORROW4(iVar3,0x29);
  if (iVar3 == 0x29) {
    FUN_0c1ac8b4(param_1);
    piVar6 = (int *)0x20020007;
    do {
      uVar5 = *(int *)(param_1 + 0x10) - 0x104;
      if (uVar5 < 0x1e) {
        if ((int)((0x20020007U >> (uVar5 & 0xff)) << 0x1f) < 0) goto LAB_0c1afb0e;
        if (*(int *)(param_1 + 0x10) == 0x112) goto LAB_0c1afc5e;
      }
      FUN_0c1ae708(param_1);
    } while( true );
  }
  goto LAB_0c1afc78;
joined_r0x0c1afe7c:
  if ((int)uVar5 <= param_4) goto LAB_0c1afd78;
  uVar11 = *(undefined4 *)(param_1 + 4);
  FUN_0c1ac8b4(param_1);
  FUN_0c1a4500(*(undefined4 *)(param_1 + 0x30),iVar7,param_2);
  iVar3 = FUN_0c1afc98(param_1,(int)uVar13,*(undefined1 *)(iVar7 * 2 + 0x2cd76125));
  FUN_0c1a49dc(*(undefined4 *)(param_1 + 0x30),iVar7,param_2,(int)uVar13,uVar11);
  if (iVar3 == 0x15) goto FUN_0c1afd76;
  uVar5 = (uint)*(byte *)(iVar3 * 2 + 0x2cd76124);
  iVar7 = iVar3;
  goto joined_r0x0c1afe7c;
LAB_0c1afc5e:
  FUN_0c1ae708(param_1);
LAB_0c1afb0e:
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(*(int *)(puVar9 + 0x18) + 0x2c) = iVar3;
  if (*(int *)(param_1 + 0x10) != 0x106) {
    cVar12 = SBORROW4(iVar3,param_4);
    if (iVar3 == param_4) {
      iVar4 = FUN_0c1adfcc(param_1,0x106);
LAB_0c1afc6a:
      FUN_0c1ac7e8(iVar4,0x2cbbd704);
LAB_0c1afc70:
      FUN_0c1adfcc(param_1,0x28);
LAB_0c1afc78:
      uVar13 = FUN_0c1adfcc(param_1,0x29);
      if (cVar12 != '\0') {
        *(short *)(param_1 + 0xc) = (short)iVar3;
        if (cVar12 == '\0') {
          switch(iVar3) {
          case 0x101:
            uVar5 = 2;
            iVar7 = 0x13;
            break;
          default:
            goto FUN_0c1afd76;
          case 0x110:
            uVar5 = 1;
            iVar7 = 0x14;
            break;
          case 0x117:
            uVar5 = 0xb;
            iVar7 = 6;
            break;
          case 0x118:
            uVar5 = 9;
            iVar7 = 0xc;
            break;
          case 0x11a:
            uVar5 = 3;
            iVar7 = 0xd;
            break;
          case 0x11b:
            uVar5 = 3;
            iVar7 = 0x12;
            break;
          case 0x11c:
            uVar5 = 3;
            iVar7 = 0xf;
            break;
          case 0x11d:
            uVar5 = 3;
            iVar7 = 0x10;
            break;
          case 0x11e:
            uVar5 = 7;
            iVar7 = 10;
            break;
          case 0x11f:
            uVar5 = 7;
            iVar7 = 0xb;
          }
          goto joined_r0x0c1afe7c;
        }
        if (iVar3 < 0x5f) {
          if (iVar3 < 0x25) goto FUN_0c1afd76;
          switch(iVar3) {
          case 0x25:
            uVar5 = 0xb;
            iVar7 = 3;
            break;
          case 0x26:
            uVar5 = 6;
            iVar7 = 7;
            break;
          default:
            goto FUN_0c1afd76;
          case 0x2a:
            uVar5 = 0xb;
            iVar7 = 2;
            break;
          case 0x2b:
            uVar5 = 10;
            iVar7 = 0;
            break;
          case 0x2d:
            uVar5 = 10;
            iVar7 = 1;
            break;
          case 0x2f:
            uVar5 = 0xb;
            iVar7 = 5;
            break;
          case 0x3c:
            uVar5 = 3;
            iVar7 = 0xe;
            break;
          case 0x3e:
            uVar5 = 3;
            iVar7 = 0x11;
            break;
          case 0x5e:
            uVar5 = 0xe;
            iVar7 = 4;
          }
        }
        else {
          if (iVar3 != 0x7c) goto FUN_0c1afd76;
          uVar5 = 4;
          iVar7 = 8;
        }
        goto joined_r0x0c1afe7c;
      }
      if (0xba < param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c1afbd4:
      puVar9 = (undefined1 *)uVar13;
      iVar3 = FUN_0c1ac8fc(uVar11,(int)((ulonglong)uVar13 >> 0x20));
      *(int *)(iVar7 + 0x38) = iVar3;
      if ((int)piVar6 < *(int *)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar3 + (int)piVar6 * 4) = 0;
        iVar3 = (int)piVar6 + 1;
        if (iVar3 < *(int *)(iVar7 + 0x1c)) {
          do {
            *(undefined4 *)(*(int *)(iVar7 + 0x38) + iVar3 * 4) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(iVar7 + 0x1c));
        }
      }
      goto LAB_0c1afa44;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    uVar11 = FUN_0c1aae90();
    uVar2 = FUN_0c1aae90(param_1,0x109);
    uVar11 = FUN_0c1adc20(uVar8,0x2cbbd630,uVar11,uVar2,param_4);
    FUN_0c1ac7e8(param_1,uVar11);
  }
  FUN_0c1ac8b4(param_1);
  iVar7 = *(int *)(*(int *)(param_1 + 0x30) + 4);
  uVar11 = FUN_0c1a1e40(iVar7,0x4f,0,*(int *)(iVar7 + 0x20) + -1);
  *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 8) = uVar11;
  *param_2 = 0x11;
  FUN_0c1a28fc(iVar7,param_2);
  iVar7 = FUN_0c1ae600(param_1);
  return iVar7;
FUN_0c1afd76:
  iVar7 = 0x15;
LAB_0c1afd78:
  *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
  return iVar7;
}


