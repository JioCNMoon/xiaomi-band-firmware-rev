// FUN_0c77fa04 @ 0xc77fa04  (thumb)

void FUN_0c77fa04(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  
  if (param_1 != 0) {
    return;
  }
  piVar4 = (int *)(param_3 + 0x18);
  iVar8 = *piVar4;
  if (iVar8 != 0) {
    uVar2 = (**(code **)(iVar8 + 0x1c))();
    bVar7 = (byte)uVar2;
    if (9 < uVar2) {
      bVar7 = 10;
    }
    *(byte *)(param_3 + 0x3c) = bVar7;
    if (uVar2 != 0) {
      bVar6 = 0;
      do {
        uVar1 = (**(code **)(iVar8 + 0x34))(bVar6);
        iVar3 = (**(code **)(iVar8 + 0x20))();
        piVar4[10] = iVar3;
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined2 *)(iVar3 + 2);
        }
        *(undefined2 *)(piVar4 + 0xd) = uVar5;
        iVar3 = (**(code **)(iVar8 + 0x30))();
        piVar4[0xc] = iVar3;
        iVar3 = (**(code **)(iVar8 + 0x2c))(uVar1);
        bVar6 = bVar6 + 1;
        piVar4[0xb] = iVar3;
        piVar4 = piVar4 + 4;
      } while (bVar6 < bVar7);
    }
    (*(code *)0x1c0658c5)(param_3 + 0x1c,param_3 + 0x3c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc915c8,0x2cc91070,0x2cdddde0);
  return;
}


