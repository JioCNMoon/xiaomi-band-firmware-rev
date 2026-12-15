// FUN_0c364278 @ 0xc364278  (thumb)

void FUN_0c364278(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_4;
  
  if (cRam20102d60 != '\0') {
    piVar4 = piRam20102d6c;
    if (piRam20102d6c != (int *)0x20102d6c) {
      do {
        if (param_1 == piVar4[3]) {
          if (param_2 < 0) {
            iVar1 = FUN_0c367338(3);
            if (iVar1 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfff20,0x2cda1628,param_2);
            }
            uVar6 = ((int)(short)piVar4[0xb] & 0x1fU) << 2 | *(byte *)(piVar4 + 9) + 1;
            puVar5 = (undefined4 *)(-param_2 & 0xffffU | 0x90000);
            FUN_0c36db2c(0x39480448,3,2,puVar5,uVar6,3);
            uVar7 = 2;
            uVar3 = 0x2cda1610;
            puStack_24 = puVar5;
            uStack_1c = uVar6;
          }
          else {
            if (param_1 == 0) goto LAB_0c3642ee;
            FUN_0c364110(piVar4);
            iVar1 = FUN_0c367338(7);
            if (iVar1 != 0) {
              FUN_0ca4ef40(7,0,0x2cbfffa4,0x2cda1628,(short)piVar4[0xc],
                           *(undefined1 *)((int)piVar4 + 0x71));
            }
            if (*(char *)((int)piVar4 + 0x71) == '\x03') goto FUN_0c3641bc;
            *(undefined1 *)((int)piVar4 + 0x71) = 0;
            iVar1 = FUN_0c348924(piVar4[3],*(undefined2 *)((int)piVar4 + 0x4a),&UNK_0c364b3d,
                                 &UNK_0c364bc9);
            if (iVar1 == 0) {
              return;
            }
            iVar2 = FUN_0c367338(3);
            if (iVar2 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfffdc,0x2cda1628);
            }
            uVar6 = (*(ushort *)(piVar4 + 0xb) & 0x1f) << 2 | *(byte *)(piVar4 + 9) + 1;
            puVar5 = (undefined4 *)(-iVar1 & 0xffffU | 0x90000);
            FUN_0c36db2c(0x39480448,3,3,puVar5,uVar6,3);
            uVar3 = 0x2cda15f8;
            uVar7 = 3;
            puStack_24 = puVar5;
            uStack_1c = uVar6;
          }
          uStack_20 = 0x2cc1c628;
          FUN_0c9ef2d8(3,0,0x39480448,uVar3,0x2cbe39ac,3,0x2cbfff74,uVar7,0x2cc0b9f4);
FUN_0c3641bc:
          if (piVar4[4] != 0) {
            FUN_0c353264();
            piVar4[4] = 0;
          }
          if (*(byte *)(piVar4 + 0x1c) - 1 < 2) {
            iVar1 = FUN_0c367338(7);
            if (iVar1 != 0) {
              FUN_0ca4ef40(7,0,0x2cbffe90,0x2cda15d4);
            }
            FUN_0c360b88(*(undefined2 *)((int)piVar4 + 0x2e));
          }
          if (piVar4[3] != 0) {
            iVar1 = FUN_0c367338(7);
            if (iVar1 != 0) {
              FUN_0ca4ef40(7,0,0x2cbffec0,0x2cda15d4);
            }
            FUN_0c348ed4(piVar4[3],&UNK_0c364c45);
            *(undefined1 *)((int)piVar4 + 0x71) = 3;
          }
          if ((short)piVar4[5] == 0) {
            piVar4[0x1b] = 0;
            return;
          }
          iVar1 = FUN_0c367338(7);
          if (iVar1 != 0) {
            FUN_0ca4ef40(7,0,0x2cbffef4,0x2cda15d4);
          }
          FUN_0ca57f88(piVar4[6]);
          *(undefined2 *)(piVar4 + 5) = 0;
          piVar4[0x1b] = 0;
          return;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x20102d6c);
    }
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfff44,param_1);
    }
  }
  if (param_2 < 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfff20,0x2cda1628,param_2);
    }
    puVar5 = (undefined4 *)(-param_2 & 0xffffU | 0x90000);
    FUN_0c36db2c(0x39480448,3,2,puVar5,0,3);
    uStack_20 = 0x2cc1c628;
    uStack_1c = 0;
    puStack_24 = puVar5;
    FUN_0c9ef2d8(3,0,0x39480448,0x2cda1610,0x2cbe39ac,3,0x2cbfff74,2,0x2cc0b9f4);
  }
  else {
LAB_0c3642ee:
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      uStack_4 = 0x2cda1628;
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cbfff7c,&puStack_24);
      }
      return;
    }
  }
  return;
}


