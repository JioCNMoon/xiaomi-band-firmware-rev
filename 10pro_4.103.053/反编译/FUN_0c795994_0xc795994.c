// FUN_0c795994 @ 0xc795994  (thumb)

void FUN_0c795994(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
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
  undefined4 uVar13;
  
  func_0x0c5971f8();
  puVar2 = (undefined4 *)func_0x0c597408(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cca1904,0x2cde15a0);
  }
  else {
    uVar1 = *(undefined1 *)(puVar2 + 0xc);
    uVar13 = *puVar2;
    uVar7 = puVar2[2];
    uVar10 = puVar2[3];
    uVar3 = puVar2[4];
    uVar5 = puVar2[5];
    uVar8 = puVar2[6];
    uVar11 = puVar2[7];
    uVar4 = puVar2[8];
    uVar6 = puVar2[9];
    uVar9 = puVar2[10];
    uVar12 = puVar2[0xb];
    if ((9 < *(byte *)(puVar2 + 2) - 1) && (*(byte *)(puVar2 + 2) != 0x14)) {
      FUN_0c76cf1c(uVar13,uVar6,uVar7,uVar10,uVar3,uVar5,uVar8,uVar11,uVar4,uVar6,uVar9,uVar12,uVar1
                  );
      (*(code *)0x1c064f41)(0xc79416d,200,0);
      return;
    }
    FUN_0c8a9d9c(6);
    FUN_0c76cf1c(uVar13,uVar6,uVar7,uVar10,uVar3,uVar5,uVar8,uVar11,uVar4,uVar6,uVar9,uVar12,uVar1);
  }
  return;
}


