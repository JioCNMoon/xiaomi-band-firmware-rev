// FUN_0c77f930 @ 0xc77f930  (thumb)

void FUN_0c77f930(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = *param_1;
  if (iVar8 != 0) {
    uVar2 = (**(code **)(iVar8 + 0x1c))();
    bVar6 = (byte)uVar2;
    if (9 < uVar2) {
      bVar6 = 10;
    }
    *(byte *)(param_1 + 9) = bVar6;
    if (uVar2 != 0) {
      bVar5 = 0;
      piVar7 = param_1;
      do {
        uVar1 = (**(code **)(iVar8 + 0x34))(bVar5);
        iVar3 = (**(code **)(iVar8 + 0x20))();
        piVar7[10] = iVar3;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined2 *)(iVar3 + 2);
        }
        *(undefined2 *)(piVar7 + 0xd) = uVar4;
        iVar3 = (**(code **)(iVar8 + 0x30))();
        piVar7[0xc] = iVar3;
        iVar3 = (**(code **)(iVar8 + 0x2c))(uVar1);
        bVar5 = bVar5 + 1;
        piVar7[0xb] = iVar3;
        piVar7 = piVar7 + 4;
      } while (bVar5 < bVar6);
    }
    (*(code *)0x1c0658c5)(param_1 + 1,param_1 + 9);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc915c8,0x2cc91070,0x2cdddde0);
  return;
}


