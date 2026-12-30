// FUN_0c6aaaf8 @ 0xc6aaaf8  (thumb)

undefined4
FUN_0c6aaaf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte *param_5,
            undefined4 param_6,uint param_7,uint param_8,int param_9,undefined4 param_10,
            uint param_11,uint param_12)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  float fVar8;
  undefined8 uVar9;
  byte bStack_49;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (param_5 == (byte *)0x0) {
    return 1;
  }
  if ((*(int *)(param_5 + 0x34) == 0 && *(int *)(param_5 + 0x30) == 0) &&
     (param_7 != 0 || param_8 != 0)) {
    *(uint *)(param_5 + 0x30) = param_7;
    *(uint *)(param_5 + 0x34) = param_8;
  }
  uVar3 = *(uint *)(param_5 + 8);
  if (uVar3 == 0 && *(int *)(param_5 + 0xc) == 0) {
    *(uint *)(param_5 + 8) = param_7;
    *(uint *)(param_5 + 0xc) = param_8;
    return 2;
  }
  uVar4 = param_7 - uVar3;
  if ((int)(uint)(uVar4 < 0x2711) <=
      (int)((param_8 - *(int *)(param_5 + 0xc)) - (uint)(param_7 < uVar3))) {
    FUN_0c6a35a4(*(undefined4 *)(param_5 + 0x14));
    FUN_0c6aaaa0(param_5);
    *(uint *)(param_5 + 8) = param_7;
    *(uint *)(param_5 + 0xc) = param_8;
    return 3;
  }
  bVar1 = param_5[0x10];
  if (bVar1 == 2) {
    if (param_11 == 0 && param_12 == 0) {
      bVar2 = false;
    }
    else {
      if ((*(int *)(param_5 + 0x30) == 0 && *(int *)(param_5 + 0x34) == 0) &&
         (param_7 != 0 || param_8 != 0)) {
        *(uint *)(param_5 + 0x30) = param_7;
        *(uint *)(param_5 + 0x34) = param_8;
      }
      bVar1 = param_5[0x38];
      param_5[0x38] = bVar1 + 1;
      if ((char)(bVar1 + 1) < '\x19') {
        bVar2 = false;
      }
      else {
        uVar3 = *(uint *)(param_5 + 0x30);
        if ((((uVar3 != 0 || *(int *)(param_5 + 0x34) != 0) && (param_9 == 0)) &&
            (param_5[0x28] - 1 < 2)) &&
           (uVar4 = *(int *)(param_5 + 0x34) + (uint)(0xffffd8ef < uVar3),
           uVar4 < param_8 || param_8 - uVar4 < (uint)(uVar3 + 10000 <= param_7))) {
          param_5[0x28] = 0;
        }
        param_5[0x38] = 0;
        bVar2 = true;
      }
      uVar6 = *(uint *)(param_5 + 0x20);
      uVar3 = *(uint *)(param_5 + 0x24);
      if ((param_9 == 0) || (*(int *)(param_5 + 0x18) != 0)) {
        uVar4 = uVar6 | uVar3;
        if (uVar4 != 0) goto LAB_0c6aac28;
      }
      else if (uVar6 == 0 && uVar3 == 0) {
        *(uint *)(param_5 + 0x20) = param_11;
        *(uint *)(param_5 + 0x24) = param_12;
        param_5[0x28] = 1;
        *(int *)(param_5 + 0x18) = param_9;
        uVar4 = 0;
LAB_0c6aac08:
        bVar2 = true;
      }
      else {
LAB_0c6aac28:
        if (param_12 <= uVar3 && (uint)(uVar6 <= param_11) <= param_12 - uVar3) {
          *(uint *)(param_5 + 0x20) = param_11;
          *(uint *)(param_5 + 0x24) = param_12;
        }
        uVar4 = *(uint *)(param_5 + 0x18);
        if (uVar4 != 0) {
          uVar4 = param_9 - uVar4;
          fVar8 = (float)uVar4;
          if (fVar8 != 0.0) {
            if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
              bVar7 = (param_5[0x28] & 0xfd) == 0;
              if (bVar7) {
                bVar2 = true;
              }
              *(uint *)(param_5 + 0x20) = param_11;
              *(uint *)(param_5 + 0x24) = param_12;
              if (bVar7) {
                param_5[0x28] = bVar2;
              }
              *(int *)(param_5 + 0x18) = param_9;
            }
            goto LAB_0c6aac0a;
          }
        }
        if (param_5[0x28] == 1) {
          uVar3 = (param_12 - *(int *)(param_5 + 0x24)) -
                  (uint)(param_11 < *(uint *)(param_5 + 0x20));
          bVar7 = 9999 < param_11 - *(uint *)(param_5 + 0x20);
          uVar4 = uVar3 - !bVar7;
          if (uVar3 != 0 || uVar3 < bVar7) {
            *(uint *)(param_5 + 0x20) = param_11;
            *(uint *)(param_5 + 0x24) = param_12;
            *(int *)(param_5 + 0x18) = param_9;
            param_5[0x28] = 0;
            goto LAB_0c6aac08;
          }
        }
      }
    }
LAB_0c6aac0a:
    if (1 < param_5[0x28]) {
      param_5[0x28] = 2;
    }
    if (!bVar2) goto LAB_0c6aad1c;
LAB_0c6aad06:
    param_5[1] = *param_5;
    *param_5 = param_5[0x28];
  }
  else {
    uStack_48 = FUN_0c67de40(param_7,param_8);
    uStack_40 = FUN_0c67ddfc(param_1);
    uStack_38 = FUN_0c67ddfc(param_2);
    uStack_30 = FUN_0c67ddfc(param_3);
    bStack_49 = *param_5;
    uVar9 = FUN_0c6a2cd8((uint)(bVar1 == 0) * param_4 + (uint)(bVar1 != 0) * -0x40800000,
                         *(undefined4 *)(param_5 + 0x14),&uStack_48,&bStack_49);
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    if (1 < bStack_49) {
      bStack_49 = 2;
    }
    if ((int)uVar9 < 1) goto LAB_0c6aad1c;
    if (param_5[0x10] == 2) goto LAB_0c6aad06;
    if (bStack_49 == 0) {
      bVar1 = param_5[3];
      uVar4 = (uint)(char)param_5[0x12];
      param_5[2] = 0;
      param_5[3] = bVar1 + 1;
      bVar5 = 0;
      if ((int)(char)(bVar1 + 1) < (int)uVar4) {
LAB_0c6aad3c:
        bVar5 = param_5[1];
        if (bVar5 == 2) goto LAB_0c6aad42;
      }
    }
    else {
      param_5[3] = 0;
      bVar1 = param_5[2];
      param_5[2] = bVar1 + 1;
      if ((char)(bVar1 + 1) < (char)param_5[0x11]) goto LAB_0c6aad3c;
LAB_0c6aad42:
      bVar5 = 1;
    }
    *param_5 = bVar5;
    param_5[1] = bVar5;
  }
  if (*(code **)(param_5 + 4) != (code *)0x0) {
    bStack_49 = *param_5;
    (**(code **)(param_5 + 4))(bStack_49,uVar4);
  }
LAB_0c6aad1c:
  *(uint *)(param_5 + 8) = param_7;
  *(uint *)(param_5 + 0xc) = param_8;
  return 0;
}


