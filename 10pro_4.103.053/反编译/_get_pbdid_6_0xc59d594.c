// _get_pbdid_6 @ 0xc59d594  (thumb)

void _get_pbdid_6(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uStack_28 = 0;
  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  FUN_0ca4ef40(6,0,0x2cc36a48,0x2cc367bc,CONCAT44(puStack_24,uStack_28));
  uStack_28 = 0;
  uVar3 = FUN_0c287824(0x2cdbc29c,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  FUN_0c54f0a8(param_1,0x2ce0684c,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
  iVar4 = FUN_0c54c764(0x2cbcd710,0);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *(char *)(param_1 + 0x44) = (char)iVar4;
  FUN_0c556cac(param_1 + 0x50);
  iVar4 = FUN_0c561b74(0x2cc2f878);
  if (iVar4 == 0) {
    uVar3 = 3;
    uVar6 = 0x2cc36a5c;
  }
  else {
    FUN_0c59d480(param_1);
    cVar2 = FUN_0c54c948(0x2cbcfa74,0);
    uVar7 = FUN_0ca4fa14(0);
    iVar4 = FUN_0c915104((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)cVar2);
    if (iVar4 != *(int *)(param_1 + 0x4c)) {
      *(undefined2 *)(param_1 + 0x48) = 0;
      FUN_0c59d4e8(param_1);
    }
    cVar1 = cRam20104214;
    cVar2 = cRam201041cb;
    cVar5 = cRam201041cb;
    if (cRam201041cb != '\0') {
      cVar5 = '\x01';
    }
    *(char *)(param_1 + 0x46) = cRam20104214;
    *(char *)(param_1 + 0x45) = cVar5;
    if ((cVar1 == '\0') || (cVar2 == '\0')) {
      return;
    }
    FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
    FUN_0c54f0a8(param_1,0x2ce0a738,0,0,0);
    FUN_0ca4ef40(6,0,0x2cc367c4,0x2cc367bc);
    uVar3 = 6;
    uVar6 = 0x2cc36a84;
    *(undefined1 *)(param_1 + 0x47) = 1;
  }
  uStack_4 = 0x2cc367bc;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar3,0,uVar6,&puStack_24);
  }
  return;
}


