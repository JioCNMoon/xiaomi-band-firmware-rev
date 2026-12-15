// FUN_0c80473c @ 0xc80473c  (thumb)

undefined4 FUN_0c80473c(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  
  iVar1 = iRam20114148;
  puVar4 = (undefined4 *)(iRam20114148 + 0x58);
  func_0x0c596e18(puVar4,0,0x40);
  iVar2 = FUN_0c9141f0(0x2ccaabc0,0x2ccaabe0);
  if ((iVar2 - 1U < 0x40) &&
     (iVar2 = FUN_0c914678(0x2ccaabc0,0x2ccaabe0,puVar4,0x40), iVar2 - 1U < 0x40)) {
    uVar3 = 0;
    cVar8 = *(char *)(iVar1 + 0x60);
    if (cVar8 != '\0') {
      cVar8 = '\x01';
    }
  }
  else {
    cVar8 = '\0';
    uVar3 = 0xffffffff;
  }
  *param_2 = cVar8;
  do {
    uVar9 = *puVar4;
    uVar7 = puVar4[1];
    uVar6 = puVar4[2];
    uVar5 = puVar4[3];
    puVar4 = puVar4 + 4;
    *param_1 = uVar9;
    param_1[1] = uVar7;
    param_1[2] = uVar6;
    param_1[3] = uVar5;
    param_1 = param_1 + 4;
  } while (puVar4 != (undefined4 *)(iVar1 + 0x98));
  return uVar3;
}


