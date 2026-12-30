// FUN_0c33f284 @ 0xc33f284  (thumb)

void FUN_0c33f284(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bStack_22;
  byte bStack_21;
  
  bStack_22 = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd07b50,0x5e2);
  *(uint *)(param_1 + 0x434) = (uint)*(ushort *)(param_1 + 0x5c0);
  *(uint *)(param_1 + 0x438) = (uint)*(ushort *)(param_1 + 0x5c0);
  FUN_0c33f1bc(param_1);
  FUN_0c340d98(param_1,0x12,0);
  FUN_0c340d98(param_1,0x12,1);
  FUN_0c141fe0(1,param_1 + 0x78);
  uVar7 = *(uint *)(param_1 + 0x78);
  iVar6 = *(int *)(param_1 + 0x7c);
  iVar3 = iVar6 + ((((iVar6 << 5 | uVar7 >> 0x1b) - iVar6) - (uint)(uVar7 * 0x20 < uVar7)) * 0x200 |
                  uVar7 * 0x1f >> 0x17) + (uint)CARRY4(uVar7 * 0x3e00,uVar7);
  iVar5 = param_1 + 0x5e1;
  uVar4 = *(int *)(param_1 + 0x80) / 1000;
  iVar2 = uVar7 * 1000000 + uVar4;
  iVar3 = iVar6 + (((iVar3 * 0x40 | uVar7 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uVar7 * 0xf8040 < uVar7 * 0x3e01)) + (uint)CARRY4(uVar7 * 999999,uVar7) +
          ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7 * 1000000,uVar4);
  FUN_0c12a83c(iVar5,0x2cb68640,0x2cd07758,iVar2,iVar2,iVar3);
  FUN_0c342c00(param_1);
  uVar4 = 200;
  while( true ) {
    FUN_0c340bac(param_1,4,&bStack_22);
    bStack_21 = bStack_22 >> 4;
    if (bStack_21 == 0) break;
    FUN_0c12a83c(iVar5,0x2cb6868c,0x2cd07b50,bStack_22,iVar2,iVar3);
    FUN_0c342c00(param_1);
    uVar4 = uVar4 - 1;
    FUN_0c135d0c(10000);
    if (uVar4 == 0) {
      FUN_0c130d20(3,0x2cb686b4,0x2cd07b50,0x606);
      return;
    }
  }
  FUN_0c12a83c(iVar5,0x2cb68658,0x2cd07b50,bStack_22,uVar4,iVar3);
  FUN_0c342c00(param_1);
  FUN_0c135d0c(10000);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07b34,0x5a1);
  FUN_0c340bac(param_1,6,&bStack_21);
  FUN_0c340bac(param_1,6,&bStack_21);
  bVar1 = bStack_21;
  FUN_0c340bac(param_1,7,&bStack_21);
  if (CONCAT11(bStack_21,bVar1) == 0) {
    FUN_0c130d20(3,0x2cb686fc,0x2cd07b34,0x5ad);
    *(uint *)(param_1 + 0x434) = (uint)*(ushort *)(param_1 + 0x5c0);
  }
  else {
    uVar4 = 0x3a9800 / CONCAT11(bStack_21,bVar1);
    *(uint *)(param_1 + 0x434) = uVar4;
    FUN_0c130d20(6,0x2cb68744,0x2cd07b34,0x5b5,uVar4);
  }
  bStack_21 = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd07b14,0x5c3,uVar4);
  FUN_0c340bac(param_1,8,&bStack_21);
  FUN_0c340bac(param_1,8,&bStack_21);
  bVar1 = bStack_21;
  FUN_0c340bac(param_1,9,&bStack_21);
  if (CONCAT11(bStack_21,bVar1) == 0) {
    FUN_0c130d20(3,0x2cb68760,0x2cd07b14,0x5cc);
    *(uint *)(param_1 + 0x438) = (uint)*(ushort *)(param_1 + 0x5c0);
    return;
  }
  uVar4 = 0x3a9800 / CONCAT11(bStack_21,bVar1);
  *(uint *)(param_1 + 0x438) = uVar4;
  FUN_0c130d20(6,0x2cb687a8,0x2cd07b14,0x5d4,uVar4);
  return;
}


