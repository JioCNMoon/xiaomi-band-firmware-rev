// FUN_0c126870 @ 0xc126870  (thumb)

void FUN_0c126870(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000390;
  
  if (param_1 != (uint *)0x0) {
    uVar4 = param_1[3];
    uVar3 = *param_1 ^ *param_1 << 0xb;
    uVar2 = param_1[2];
    param_1[2] = uVar4;
    param_1[3] = uVar4 ^ uVar4 >> 0x13 ^ uVar3 ^ uVar3 >> 8;
    *param_1 = param_1[1];
    param_1[1] = uVar2;
    return;
  }
  uVar1 = FUN_0c124180(0x2cb299e8,0x43);
  if (iRam200f0dbc == 0) {
    puVar5 = (undefined4 *)&UNK_0cac13d0;
    while (uVar7 = CONCAT44(in_stack_00000390,uVar1), puVar6 = puVar5, puVar5 < &UNK_0cac14cc) {
      while( true ) {
        in_stack_00000390 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar1 = (undefined4)uVar7;
        puVar5 = puVar6 + 1;
        if ((code *)*puVar6 == (code *)0x0) break;
        uVar7 = (*(code *)*puVar6)(uVar1,in_stack_00000390);
        puVar6 = puVar5;
        if (&UNK_0cac14cb < puVar5) goto LAB_0c1268c4;
      }
    }
LAB_0c1268c4:
    iRam200f0dbc = 1;
  }
  return;
}


