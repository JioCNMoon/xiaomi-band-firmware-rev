// FUN_0c3db270 @ 0xc3db270  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3db270(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_2 == 0x2ccdb8c8) {
    cVar1 = *(char *)(param_4 + 2);
    *(char *)(param_1 + 0x24) = cVar1;
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0x26) == '\x02') {
        FUN_0c130d20(6,_FUN_0c3db4a0,0x2cb7f0b8);
        if (*(char *)(param_1 + 0x26) == '\x02') {
          demostrate(param_1,0x2ccf2e2c,0x19,0);
          if (*(char *)(param_1 + 0x25) != '\0') {
            demostrate(param_1,0x2ccf2fc4,0x32,0);
            *(undefined1 *)(param_1 + 0x25) = 0;
          }
          FUN_0c130d20(6,0x2cb7f108,0x2cb7f0b8);
          *(undefined1 *)(param_1 + 0x26) = 1;
        }
        FUN_0c6bb478();
      }
    }
    else if (*(char *)(param_1 + 0x26) == '\x01') {
      FUN_0c130d20(6,_FUN_0c3db488,0x2cb7f0b8);
      if (*(char *)(param_1 + 0x24) == '\0') {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      else if (*(byte *)(param_1 + 0x26) < 2) {
        uVar9 = FUN_0c6bbad4();
        FUN_0c6bbadc(&UNK_0c49b061);
        store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
        FUN_0c130d20(6,0x2cb7f0ec,0x2cb7f0b8,uVar9);
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
  }
  else if (param_2 == 0x2ccf2e2c) {
    uStack_3c = param_4[2];
    uStack_38 = param_4[3];
    uStack_34 = param_4[4];
    iStack_58 = 0;
    iStack_54 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    fStack_5c = 0.0;
    uStack_50 = 0;
    uStack_44 = 0;
    FUN_0c141fe0(0,&uStack_50);
    iVar6 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar2 = (int)uStack_48 / 1000;
    uStack_30 = uStack_50 * 1000000 + uVar2;
    uStack_2c = uStack_4c +
                (((iVar6 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar6) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar2);
    iVar6 = FUN_0c6bb528(&fStack_5c,&uStack_3c);
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    FUN_0c141fe0(0,&uStack_50);
    uVar3 = (int)uStack_48 / 1000000;
    uVar2 = uStack_50 * 0x7d;
    iVar4 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_50 * 0x7c,uStack_50);
    uVar5 = uStack_50 * 1000;
    FUN_0c67ddfc(uStack_34);
    FUN_0c67ddfc(uStack_38);
    uVar7 = FUN_0c67ddfc(uStack_3c);
    uVar9 = 0;
    uVar10 = 0;
    uVar8 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb7f118,uStack_2c,uVar5 + uVar3,
               (iVar4 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3),
               uStack_30,uStack_2c,uVar8,uVar9,uVar10,uVar7);
    if (iVar6 == 0x67) {
      if ((*(char *)(param_1 + 0x25) == '\0') && (*(char *)(param_1 + 0x24) != '\0')) {
        store_demo(param_1,0x2ccf2fc4,0x32,400000,0);
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else if ((iVar6 == 0x68) && (*(char *)(param_1 + 0x25) != '\0')) {
      demostrate(param_1,0x2ccf2fc4,0x32,0);
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if ((param_2 == 0x2ccf2fc4) && (param_3 == 0)) {
    fStack_5c = (float)(uint)param_4[2];
    uStack_50 = param_3;
    uStack_4c = param_3;
    uStack_48 = param_3;
    uStack_44 = param_3;
    uStack_3c = param_3;
    uStack_38 = param_3;
    uStack_34 = param_3;
    uStack_30 = param_3;
    uStack_2c = param_3;
    FUN_0c141fe0(0,&uStack_50);
    iVar6 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar2 = (int)uStack_48 / 1000;
    iStack_58 = uStack_50 * 1000000 + uVar2;
    iStack_54 = uStack_4c +
                (((iVar6 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar6) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar2);
    iVar6 = FUN_0c6bb528(&fStack_5c,&uStack_3c);
    uStack_50 = param_3;
    uStack_4c = param_3;
    uStack_48 = param_3;
    uStack_44 = param_3;
    FUN_0c141fe0(0,&uStack_50);
    uVar3 = (int)uStack_48 / 1000000;
    uVar2 = uStack_50 * 0x7d;
    iVar4 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 4 | uStack_50 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_50 * 0x7c,uStack_50);
    uVar5 = uStack_50 * 1000;
    FUN_0c67ddfc(fStack_5c);
    uVar7 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb7f118,iStack_54,uVar5 + uVar3,
               (iVar4 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3),
               iStack_58,iStack_54,uVar7);
    if (iVar6 == 0x67) {
      if ((*(char *)(param_1 + 0x25) == '\0') && (*(char *)(param_1 + 0x24) != '\0')) {
        store_demo(param_1,0x2ccf2fc4,0x32,400000,0);
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
    else if ((iVar6 == 0x68) && (*(char *)(param_1 + 0x25) != '\0')) {
      demostrate(param_1,0x2ccf2fc4,0x32,0);
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}


