// FUN_0c794e50 @ 0xc794e50  (thumb)

void FUN_0c794e50(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cca1904,0x2cde15a0);
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0xc);
    uVar12 = *param_2;
    uVar6 = param_2[2];
    uVar9 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar7 = param_2[6];
    uVar10 = param_2[7];
    uVar3 = param_2[8];
    uVar5 = param_2[9];
    uVar8 = param_2[10];
    uVar11 = param_2[0xb];
    if ((9 < *(byte *)(param_2 + 2) - 1) && (*(byte *)(param_2 + 2) != 0x14)) {
      FUN_0c76cf1c(uVar12,uVar5,uVar6,uVar9,uVar2,uVar4,uVar7,uVar10,uVar3,uVar5,uVar8,uVar11,uVar1)
      ;
      (*(code *)0x1c064f41)(0xc79416d,200,0);
      return;
    }
    FUN_0c8a9d9c(6);
    FUN_0c76cf1c(uVar12,uVar5,uVar6,uVar9,uVar2,uVar4,uVar7,uVar10,uVar3,uVar5,uVar8,uVar11,uVar1);
  }
  return;
}


