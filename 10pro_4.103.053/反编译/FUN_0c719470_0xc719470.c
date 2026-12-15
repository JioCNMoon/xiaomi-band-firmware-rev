// FUN_0c719470 @ 0xc719470  (thumb)

void FUN_0c719470(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if ((((param_1[5] == iRam2010b840) && (param_1[7] == iRam2010b848)) &&
      (param_1[2] == iRam2010b834)) && (param_1[1] == iRam2010b830)) {
    cRam2010b858 = cRam2010b858 + '\x01';
    return;
  }
  cRam2010b858 = 1;
  puVar1 = (undefined4 *)0x2010b82c;
  puVar7 = param_1;
  do {
    puVar6 = puVar7;
    puVar5 = puVar1;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    puVar7 = puVar6 + 4;
    *puVar5 = *puVar6;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar1 = puVar5 + 4;
  } while (puVar7 != param_1 + 8);
  uVar2 = puVar6[5];
  uVar3 = puVar6[6];
  puVar5[4] = *puVar7;
  puVar5[5] = uVar2;
  puVar5[6] = uVar3;
  return;
}


