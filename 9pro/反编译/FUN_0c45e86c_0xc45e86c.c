//  @ 0xc45e86c  (thumb)

void FUN_0c45e86c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_34 [8];
  undefined4 *puStack_2c;
  
  puVar1 = (undefined4 *)func_0x0c17fd9c(0x6c);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0x6c);
    *puVar1 = 0xffffffff;
    func_0x0c4349c0(puVar1 + 1,0,0x5c);
  }
  puVar5 = *(undefined4 **)(param_1 + 8);
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  if (puVar5 < puVar6) {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar1;
    }
    *(undefined4 **)(param_1 + 8) = puVar5 + 1;
  }
  else {
    uVar4 = ((int)puVar5 - *(int *)(param_1 + 4) >> 2) + 1;
    uVar7 = CONCAT44(*(int *)(param_1 + 4),uVar4);
    if (0x3fffffff < uVar4) {
      uVar7 = func_0x0c064b80();
    }
    uVar4 = (int)puVar6 - (int)((ulonglong)uVar7 >> 0x20);
    if (uVar4 < 0x7ffffff9) {
      uVar4 = ((int)uVar4 >> 2) << 1;
      if (uVar4 < (uint)uVar7) {
        uVar4 = (uint)uVar7;
      }
    }
    else {
      uVar4 = 0x3fffffff;
    }
    func_0x0c187df8(auStack_34,uVar4);
    if (puStack_2c != (undefined4 *)0x0) {
      *puStack_2c = puVar1;
    }
    puStack_2c = puStack_2c + 1;
    func_0x0c187582(param_1 + 4,auStack_34);
    func_0x0c18755e(auStack_34);
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + -4);
  puVar1[0x19] = *param_2;
  puVar1[0x1a] = param_2[1];
  iVar2 = func_0x0c084b24(*param_2,0,param_2 + 1,param_3,2);
  uVar3 = func_0x0c084b9c(*param_2,param_2[1]);
  *puVar1 = uVar3;
  puVar1[0x18] = param_1;
  func_0x0c092900(*(undefined4 *)(param_1 + 0x58),puVar1 + 1,uVar3);
  puVar1[1] = puVar1;
  func_0x0c0930c0(puVar1 + 1,1,&UNK_0c1ffe17);
  if (0 < iVar2) {
    func_0x0c181c36(iVar2);
  }
  return;
}


