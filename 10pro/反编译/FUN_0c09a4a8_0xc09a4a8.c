// FUN_0c09a4a8 @ 0xc09a4a8  (thumb)

void FUN_0c09a4a8(int param_1,int param_2)

{
  uint extraout_r1;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_1 + 0x11c) != param_2) {
    puVar1 = (undefined4 *)0x56;
    uVar2 = 0x2cce0ff8;
    FUN_0c0a9fa0(3,0x2cb36838,0x56,0x2cce0ff8,0x2cb348d4,0x2cb3689c);
    FUN_0c0a8480();
    if (extraout_r1 < 0x1b) {
      uVar3 = *(undefined4 *)(extraout_r1 * 4 + 0x2cce1064);
    }
    else {
      uVar3 = 0x2cb368b8;
    }
    switch(uVar2) {
    case 0:
      FUN_0c0aa04c(0x2cb368c8,uVar3);
      return;
    default:
      FUN_0c0aa04c(0x2cb2e1e4,uVar3);
      uVar4 = 0;
      break;
    case 2:
      uVar10 = func_0x0c0c7820(*puVar1);
      uVar5 = func_0x0c0c7820(puVar1[1]);
      FUN_0c0aa04c(0x2cb368d0,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar5);
      return;
    case 4:
      uVar10 = func_0x0c0c7820(*puVar1);
      uVar5 = func_0x0c0c7820(puVar1[3]);
      uVar6 = func_0x0c0c7820(puVar1[2]);
      uVar7 = func_0x0c0c7820(puVar1[1]);
      FUN_0c0aa04c(0x2cb368e0,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar7,uVar6,uVar5);
      return;
    case 5:
      uVar10 = func_0x0c0c7820(*puVar1);
      uVar5 = func_0x0c0c7820(puVar1[4]);
      uVar6 = func_0x0c0c7820(puVar1[3]);
      uVar7 = func_0x0c0c7820(puVar1[2]);
      uVar8 = func_0x0c0c7820(puVar1[1]);
      FUN_0c0aa04c(0x2cb368f8,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar8,uVar7,uVar6,
                   uVar5);
      return;
    case 6:
      uVar10 = func_0x0c0c7820(*puVar1);
      uVar5 = func_0x0c0c7820(puVar1[5]);
      uVar6 = func_0x0c0c7820(puVar1[4]);
      uVar7 = func_0x0c0c7820(puVar1[3]);
      uVar8 = func_0x0c0c7820(puVar1[2]);
      uVar9 = func_0x0c0c7820(puVar1[1]);
      FUN_0c0aa04c(0x2cb36914,uVar3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar9,uVar8,uVar7,
                   uVar6,uVar5);
      return;
    }
    do {
      uVar10 = func_0x0c0c7820(*puVar1);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar4 = uVar4 + 1;
      FUN_0c0aa04c(0x2cb36934,uVar3,(int)uVar10,uVar3);
      puVar1 = puVar1 + 1;
    } while (uVar4 < uVar2);
    FUN_0c0aa04c(0x2cb32300);
    return;
  }
  *(undefined1 *)(param_1 + 0x121) = 0;
  return;
}


