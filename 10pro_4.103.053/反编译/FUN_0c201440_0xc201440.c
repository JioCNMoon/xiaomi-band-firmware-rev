// FUN_0c201440 @ 0xc201440  (thumb)

int FUN_0c201440(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int unaff_r4;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  
  uVar11 = *(byte *)(param_1 + 0x584) & 2;
  if ((*(byte *)(param_1 + 0x584) & 2) == 0) {
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b);
    if (0 < (int)param_2) {
      unaff_r4 = 1;
      puVar5 = param_3 + -1;
      do {
        puVar5 = puVar5 + 1;
        iVar4 = FUN_0ca46938((int)&uStack_128 + unaff_r4,0x100 - unaff_r4,0x2cbf3794,*puVar5);
        uVar11 = uVar11 + 1;
        unaff_r4 = unaff_r4 + iVar4;
        if (param_2 == uVar11) break;
      } while (unaff_r4 < 0xff);
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cbd9670,&uStack_128);
  }
  puVar9 = param_4;
  iVar4 = FUN_0c208208(param_1,*param_3,param_3);
  if (-1 < iVar4) {
    if (iVar4 != 0) {
      unaff_r4 = 1;
    }
    iVar8 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    if (iVar4 == 0) {
      unaff_r4 = 0;
    }
    bVar1 = *(byte *)(iVar8 + 0x454) >> 6;
    if (bVar1 == 1) {
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar8 + 0x454) = *(byte *)(iVar8 + 0x454) & 0xfe | iVar4 == 0;
      return 0;
    }
    bVar3 = (byte)unaff_r4;
    if (bVar1 == 2) {
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar8 + 0x454) = *(byte *)(iVar8 + 0x454) & 0xfe | bVar3 & 1;
      return 0;
    }
    iVar4 = (uint)*(byte *)(param_1 + 0x598) + param_1;
    if (*(byte *)(iVar4 + 0x599) >> 6 == 1) {
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar4 + 0x599) =
           *(byte *)(iVar4 + 0x599) & 0xfe |
           ((byte)(((uint)*(byte *)(iVar4 + 0x599) << 0x1d) >> 0x1f) ^ bVar3) & 1;
      return 0;
    }
    *(byte *)(param_1 + 0x454) = bVar3;
    return -unaff_r4;
  }
  if (*(char *)(param_1 + 0x450) != '\0') {
    puVar6 = (undefined1 *)FUN_0ca42be8(0x100);
    uVar2 = SUB41(puVar6,0);
    if (puVar6 != (undefined1 *)0x0) {
      iVar4 = FUN_0ca4eea8(*param_3,0x2ccd5e0c,3);
      if (iVar4 != 0) {
        iVar4 = 0;
        *puVar6 = 0;
        if (0 < (int)param_2) {
          if (0 < (int)(param_2 - 1)) {
            puVar5 = param_3 + -1;
            do {
              puVar5 = puVar5 + 1;
              FUN_0ca4ec80(puVar6,*puVar5,0x100);
              iVar4 = iVar4 + 1;
              FUN_0ca4ee80(puVar6,0x2cc760fc);
            } while (iVar4 < (int)(param_2 - 1));
            if ((int)param_2 <= iVar4) goto LAB_0c201552;
          }
          param_3 = param_3 + iVar4 + 0x3fffffff;
          do {
            param_3 = param_3 + 1;
            iVar4 = iVar4 + 1;
            FUN_0ca4ec80(puVar6,*param_3,0x100);
          } while (iVar4 < (int)param_2);
        }
LAB_0c201552:
        uStack_128 = 0x2ccd5e0c;
        uStack_124 = 0x2cbc1f48;
        uStack_11c = 0;
        puStack_120 = puVar6;
        iVar4 = FUN_0c201440(param_1,4,&uStack_128,param_4);
        FUN_0ca42c48(puVar6);
        return iVar4;
      }
      FUN_0ca3dfe4(0x2cbd8b2c,0x264,0);
LAB_0c201850:
      *(undefined1 *)(param_1 + 0x454) = uVar2;
      *(byte *)(puVar9 + 0x115) = (byte)puVar9[0x115] | 1;
      return 0;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,0x2ccd5e0c);
    puVar9 = (uint *)(param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8);
    bVar1 = (byte)puVar9[0x115] >> 6;
    if (bVar1 == 1) goto LAB_0c201850;
    if (bVar1 == 2) {
      *(undefined1 *)(param_1 + 0x454) = uVar2;
      *(byte *)(puVar9 + 0x115) = (byte)puVar9[0x115] & 0xfe;
      return 0;
    }
    iVar4 = (uint)*(byte *)(param_1 + 0x598) + param_1;
    bVar1 = *(byte *)(iVar4 + 0x599);
    *(undefined1 *)(param_1 + 0x454) = uVar2;
    if (bVar1 >> 6 != 1) {
      return 0;
    }
    goto LAB_0c201786;
  }
  if (*(char *)(param_1 + 0x451) == '\0') {
    uVar11 = 1;
LAB_0c201610:
    uVar10 = (uint)*(byte *)(param_1 + 0x452);
    if (uVar10 == 0) {
LAB_0c20162a:
      if (*(char *)(param_1 + 0x453) == '\0') {
        uVar7 = 2;
      }
      else {
        uVar7 = uVar11;
        if ((param_4[8] != 0) && (uVar7 = FUN_0ca284b8(param_4[8],param_4[5],0x1b6), (int)uVar7 < 0)
           ) goto LAB_0c201646;
      }
      if (0xff < *(uint *)(param_1 + 0x450)) {
        (**(code **)(param_1 + 0x24))(param_1,uVar10,uVar11,uVar7,&uStack_128);
      }
      iVar4 = FUN_0c2032e4(param_1,param_2,param_3);
      if (0xff < *(uint *)(param_1 + 0x450)) {
        (**(code **)(param_1 + 0x28))(param_1,&uStack_128);
      }
      iVar8 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
      bVar1 = *(byte *)(iVar8 + 0x454) >> 6;
      if (iVar4 < 0) goto joined_r0x0c20174a;
      if (bVar1 == 1) goto LAB_0c20176c;
      if (bVar1 != 2) {
        iVar4 = (uint)*(byte *)(param_1 + 0x598) + param_1;
        if (*(byte *)(iVar4 + 0x599) >> 6 != 1) {
          *(undefined1 *)(param_1 + 0x454) = 0;
          return 0;
        }
        *(undefined1 *)(param_1 + 0x454) = 0;
LAB_0c201786:
        *(byte *)(iVar4 + 0x599) =
             *(byte *)(iVar4 + 0x599) & 0xfe |
             (byte)(((uint)*(byte *)(iVar4 + 0x599) << 0x1d) >> 0x1f);
        return 0;
      }
    }
    else {
      if (param_4[6] == 0) {
        uVar10 = *param_4;
        goto LAB_0c20162a;
      }
      uVar10 = FUN_0ca284b8(param_4[6],param_4[3],0);
      if (-1 < (int)uVar10) goto LAB_0c20162a;
LAB_0c201646:
      pcVar12 = *(code **)(param_1 + 0x18);
      uVar13 = *param_3;
      puVar5 = (undefined4 *)FUN_0ca40254();
      (*pcVar12)(param_1,0x2cd8065c,uVar13,0x2cc40378,*puVar5);
      iVar8 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
      bVar1 = *(byte *)(iVar8 + 0x454) >> 6;
joined_r0x0c20174a:
      if (bVar1 != 1) {
        if (bVar1 == 2) {
LAB_0c20176c:
          *(undefined1 *)(param_1 + 0x454) = 0;
          *(byte *)(iVar8 + 0x454) = *(byte *)(iVar8 + 0x454) | 1;
          return 0;
        }
        iVar4 = (uint)*(byte *)(param_1 + 0x598) + param_1;
        if (*(byte *)(iVar4 + 0x599) >> 6 != 1) {
LAB_0c201760:
          *(undefined1 *)(param_1 + 0x454) = 1;
          return -1;
        }
        *(undefined1 *)(param_1 + 0x454) = 0;
        goto LAB_0c2014e6;
      }
    }
    *(undefined1 *)(param_1 + 0x454) = 0;
    *(byte *)(iVar8 + 0x454) = *(byte *)(iVar8 + 0x454) & 0xfe;
  }
  else {
    if (param_4[7] == 0) {
      uVar11 = param_4[1];
      goto LAB_0c201610;
    }
    uVar11 = FUN_0ca284b8(param_4[7],param_4[4],0x1b6);
    if (-1 < (int)uVar11) goto LAB_0c201610;
    pcVar12 = *(code **)(param_1 + 0x18);
    uVar13 = *param_3;
    puVar5 = (undefined4 *)FUN_0ca40254();
    (*pcVar12)(param_1,0x2cd8065c,uVar13,0x2cc40378,*puVar5);
    iVar4 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    bVar1 = *(byte *)(iVar4 + 0x454) >> 6;
    if (bVar1 == 1) {
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar4 + 0x454) = *(byte *)(iVar4 + 0x454) & 0xfe;
      return 0;
    }
    if (bVar1 == 2) {
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar4 + 0x454) = *(byte *)(iVar4 + 0x454) | 1;
      return 0;
    }
    iVar4 = (uint)*(byte *)(param_1 + 0x598) + param_1;
    if (*(byte *)(iVar4 + 0x599) >> 6 != 1) goto LAB_0c201760;
    *(undefined1 *)(param_1 + 0x454) = 0;
LAB_0c2014e6:
    *(byte *)(iVar4 + 0x599) =
         *(byte *)(iVar4 + 0x599) & 0xfe |
         (byte)(((uint)*(byte *)(iVar4 + 0x599) << 0x1d) >> 0x1f) ^ 1;
  }
  return 0;
}


