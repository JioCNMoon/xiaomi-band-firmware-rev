// FUN_0c7dac70 @ 0xc7dac70  (thumb)

void FUN_0c7dac70(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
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
  ushort *puVar6;
  
  FUN_0ca4ef40(6,0,0x2cca2e34,0x2cc946f0,0x2cde70e8);
  if (((iRam201121e0 == 0) || (*(int *)(iRam201121e0 + 4) == 0)) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca27d0,0x2cc946f0,0x2cde70e8);
    return;
  }
  FUN_0c7da6bc(param_2);
  if (puRam201121e4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde70e8);
  }
  else {
    bVar1 = *(byte *)(param_2 + 9);
    puVar4 = *(ushort **)(param_2 + 0xc);
    if (bVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca2e58,0x2cc946f0,0x2cde70e8);
    }
    else {
      puVar5 = puVar4;
      do {
        puVar6 = puVar5 + 1;
        uVar2 = *puVar5;
        func_0x0c596bc8();
        if (0xf < uVar2) {
          if (uVar2 == 99) {
            iVar3 = 8;
          }
          else if (uVar2 == 0x201) {
            iVar3 = 5;
          }
          else {
            if (uVar2 != 0x62) goto LAB_0c7dad32;
            iVar3 = 7;
          }
          goto LAB_0c7dacf8;
        }
        switch(uVar2) {
        case 1:
          iVar3 = 0;
          break;
        case 2:
          iVar3 = 6;
          break;
        case 3:
          iVar3 = 1;
          break;
        case 4:
          iVar3 = 2;
          break;
        case 5:
          iVar3 = 3;
          break;
        case 6:
          if (*(int *)*puRam201121e4 == 0x11) {
            iVar3 = 4;
          }
          else {
            iVar3 = FUN_0c77861c();
            iVar3 = iVar3 + 3;
          }
          break;
        default:
          goto LAB_0c7dad32;
        case 0xc:
        case 0xf:
          iVar3 = 4;
        }
LAB_0c7dacf8:
        uStack_54 = puRam201121e4[iVar3 * 0xc + 2];
        uStack_50 = puRam201121e4[iVar3 * 0xc + 3];
        uStack_4c = puRam201121e4[iVar3 * 0xc + 4];
        uStack_48 = puRam201121e4[iVar3 * 0xc + 5];
        uStack_44 = puRam201121e4[iVar3 * 0xc + 6];
        uStack_40 = puRam201121e4[iVar3 * 0xc + 7];
        uStack_3c = puRam201121e4[iVar3 * 0xc + 8];
        uStack_38 = puRam201121e4[iVar3 * 0xc + 9];
        uStack_34 = puRam201121e4[iVar3 * 0xc + 10];
        uStack_30 = puRam201121e4[iVar3 * 0xc + 0xb];
        uStack_2c = puRam201121e4[iVar3 * 0xc + 0xc];
        iVar3 = (*(code *)puRam201121e4[iVar3 * 0xc + 1])(param_1,(char)uVar2);
        uStack_54 = CONCAT22(uStack_54._2_2_,1);
        if (iVar3 != 0) {
          FUN_0c7d6904(iVar3,&uStack_54);
        }
LAB_0c7dad32:
        puVar5 = puVar6;
      } while (puVar4 + bVar1 != puVar6);
    }
  }
  return;
}


