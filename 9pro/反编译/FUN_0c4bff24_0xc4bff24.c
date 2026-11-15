//  @ 0xc4bff24  (thumb)

void FUN_0c4bff24(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  undefined1 *extraout_r1_01;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined1 auStack_137 [31];
  undefined1 auStack_118 [256];
  
  uVar6 = FUN_0c4bf174();
  iVar4 = 0;
  func_0x0c0669b4(auStack_118,0x2c7af1f9);
  iVar5 = 0;
  do {
    iVar1 = FUN_0c4bfa10(iVar5,&uStack_13c);
    if (iVar1 != 0) {
      iVar4 = iVar4 + 1;
      func_0x0c068350(&uStack_138,0x20,0x2c76a541,uStack_13c);
      puVar3 = extraout_r1;
      if (iVar4 == 1) {
        puVar3 = auStack_137;
      }
      if (iVar4 != 1) {
        puVar3 = &uStack_138;
      }
      func_0x0c0665b6(auStack_118,puVar3);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 10);
  iVar5 = 0;
  do {
    iVar1 = FUN_0c4bfb24(iVar5,&uStack_13c);
    if (iVar1 != 0) {
      iVar4 = iVar4 + 1;
      func_0x0c068350(&uStack_138,0x20,0x2c76a541,uStack_13c);
      puVar3 = extraout_r1_00;
      if (iVar4 == 1) {
        puVar3 = auStack_137;
      }
      if (iVar4 != 1) {
        puVar3 = &uStack_138;
      }
      func_0x0c0665b6(auStack_118,puVar3);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 3);
  iVar5 = 0;
  do {
    iVar1 = FUN_0c4bfec4(iVar5);
    if (iVar1 != 0) {
      uStack_13c = FUN_0c4bff08(iVar5,1);
      iVar4 = iVar4 + 1;
      func_0x0c068350(&uStack_138,0x20,0x2c76a541,uStack_13c);
      puVar3 = extraout_r1_01;
      if (iVar4 == 1) {
        puVar3 = auStack_137;
      }
      if (iVar4 != 1) {
        puVar3 = &uStack_138;
      }
      func_0x0c0665b6(auStack_118,puVar3);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x48);
  func_0x0c0665b6(auStack_118,0x2c7af217);
  uVar2 = func_0x0c486984((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000000,0);
  FUN_0c4bf18c(auStack_118,iRam200ee1cc,iVar4,uVar2);
  iRam200ee1cc = iRam200ee1cc + 1;
  return;
}


