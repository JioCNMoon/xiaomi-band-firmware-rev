// FUN_0c1939bc @ 0xc1939bc  (thumb)

undefined4 FUN_0c1939bc(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_3c = 0;
  if (param_4 == 0) {
    uVar1 = 0xffffffec;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined4 *)(param_1 + 0x188) = param_2;
    iVar8 = param_1 + 0x168;
    if (param_4 == 0xc) {
      uVar1 = param_3[1];
      uVar3 = param_3[2];
      *(undefined4 *)(param_1 + 0x168) = *param_3;
      *(undefined4 *)(param_1 + 0x16c) = uVar1;
      *(undefined4 *)(param_1 + 0x170) = uVar3;
      *(undefined1 *)(param_1 + 0x177) = 1;
    }
    else {
      uVar4 = param_4 << 3;
      uVar5 = param_4 << 0x1b | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      uVar4 = (param_4 >> 0x1d) << 0x18;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = uVar4;
      uStack_2c = uVar5;
      do {
        uVar7 = param_4;
        if (0xf < param_4) {
          uVar7 = 0x10;
        }
        if (param_4 < 4) {
          uVar2 = 0;
LAB_0c193a5c:
          uVar6 = uVar2 + 1;
          *(byte *)(iVar8 + uVar2) = *(byte *)((int)param_3 + uVar2) ^ *(byte *)(iVar8 + uVar2);
          if (uVar6 < uVar7) {
            *(byte *)(iVar8 + uVar6) = *(byte *)((int)param_3 + uVar6) ^ *(byte *)(iVar8 + uVar6);
            uVar6 = uVar2 + 2;
            if (uVar6 < uVar7) {
              uVar2 = uVar2 + 3;
              *(byte *)(iVar8 + uVar6) = *(byte *)((int)param_3 + uVar6) ^ *(byte *)(iVar8 + uVar6);
              if (uVar2 < uVar7) {
                *(byte *)(iVar8 + uVar2) =
                     *(byte *)((int)param_3 + uVar2) ^ *(byte *)(iVar8 + uVar2);
              }
            }
          }
        }
        else {
          uVar6 = 4;
          do {
            uVar2 = uVar6;
            *(uint *)(param_1 + 0x164 + uVar2) =
                 *(uint *)((int)param_3 + (uVar2 - 4)) ^ *(uint *)(param_1 + 0x164 + uVar2);
            uVar6 = uVar2 + 4;
          } while (uVar2 + 4 <= uVar7);
          if (uVar2 < uVar7) goto LAB_0c193a5c;
        }
        FUN_0c19341c(param_1,iVar8,iVar8);
        param_4 = param_4 - uVar7;
        param_3 = (undefined4 *)((int)param_3 + uVar7);
      } while (param_4 != 0);
      *(uint *)(param_1 + 0x170) = *(uint *)(param_1 + 0x170) ^ uVar4;
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) ^ uVar5;
      FUN_0c19341c(param_1,iVar8,iVar8);
    }
    uVar1 = FUN_0c18a7f8(param_1,iVar8,0x10,param_1 + 0x158,&uStack_3c);
  }
  return uVar1;
}


