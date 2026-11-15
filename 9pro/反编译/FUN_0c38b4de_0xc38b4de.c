//  @ 0xc38b4de  (thumb)

void FUN_0c38b4de(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_3c [8];
  undefined4 *puStack_34;
  
  iStack_48 = param_4;
  iStack_44 = param_4;
  iStack_40 = param_4;
  uVar2 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_3c,param_2,uVar2);
  func_0x0c3945bc(auStack_3c,&iStack_48,0x2c,1);
  func_0x0c0761d8(auStack_3c);
  iVar1 = iStack_44;
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_1 + 0x1e8);
  for (iVar7 = iStack_48 + 1; iVar1 != iVar7 + -1; iVar7 = iVar7 + 0xc) {
    iVar3 = iVar7;
    if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar7 + 7);
    }
    uVar2 = func_0x0c3b4c10(iVar3);
    puVar5 = *(undefined4 **)(param_1 + 0x1ec);
    if (puVar5 < *(undefined4 **)(param_1 + 0x1f0)) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar2;
      }
      *(undefined4 **)(param_1 + 0x1ec) = puVar5 + 1;
    }
    else {
      uVar8 = CONCAT44(*(undefined4 **)(param_1 + 0x1f0),*(int *)(param_1 + 0x1e8));
      uVar6 = ((int)puVar5 - *(int *)(param_1 + 0x1e8) >> 2) + 1;
      if (0x3fffffff < uVar6) {
        uVar8 = func_0x0c064b80();
      }
      uVar4 = (int)((ulonglong)uVar8 >> 0x20) - (int)uVar8;
      if (uVar4 < 0x7ffffff9) {
        uVar4 = ((int)uVar4 >> 2) << 1;
        if (uVar4 < uVar6) {
          uVar4 = uVar6;
        }
      }
      else {
        uVar4 = 0x3fffffff;
      }
      func_0x0c187df8(auStack_3c,uVar4);
      if (puStack_34 != (undefined4 *)0x0) {
        *puStack_34 = uVar2;
      }
      puStack_34 = puStack_34 + 1;
      func_0x0c187582(param_1 + 0x1e8,auStack_3c);
      func_0x0c18755e(auStack_3c);
    }
  }
  for (uVar6 = 0; uVar6 < (uint)(*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 2);
      uVar6 = uVar6 + 1) {
    uVar4 = uVar6;
    if ((uint)(*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 2) <= uVar6) {
      uVar4 = 0;
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1d0) + uVar6 * 4) + 8) =
         *(undefined4 *)(*(int *)(param_1 + 0x1e8) + uVar4 * 4);
  }
  func_0x0c1812d2(&iStack_48);
  return;
}


