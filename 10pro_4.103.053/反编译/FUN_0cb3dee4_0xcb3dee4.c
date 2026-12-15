// FUN_0cb3dee4 @ 0xcb3dee4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0cb3dee4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_a0 [17];
  undefined4 auStack_5c [18];
  
  auStack_a0[0] = 0;
  func_0x0cbbb510(auStack_a0 + 1,0,0x3d);
  auStack_5c[0] = 0;
  func_0x0cbbb510(auStack_5c + 1,0,0x3d);
  puVar5 = auStack_a0;
  puVar4 = (undefined4 *)(param_1 + 2);
  do {
    uVar1 = *puVar4;
    uVar3 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar3;
    puVar5 = puVar5 + 2;
  } while (puVar4 != (undefined4 *)(param_1 + 0x42));
  iVar2 = func_0x0cbbb1f8(auStack_a0);
  puVar4 = (undefined4 *)(param_1 + iVar2 + 2);
  puVar6 = puVar4 + 0x10;
  puVar5 = auStack_5c;
  do {
    uVar1 = *puVar4;
    uVar3 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar3;
    puVar5 = puVar5 + 2;
  } while (puVar4 != puVar6);
  FUN_0cb3a814(param_2,auStack_a0,0x10,auStack_5c,0x10);
  return;
}


