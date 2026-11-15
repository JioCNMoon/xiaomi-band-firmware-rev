//  @ 0xc38b228  (thumb)

void FUN_0c38b228(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [8];
  undefined4 *puStack_2c;
  
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  uVar3 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_34,param_2,uVar3);
  func_0x0c3945bc(auStack_34,&iStack_4c,0x2c,1);
  func_0x0c0761d8(auStack_34);
  iVar1 = iStack_48;
  iStack_40 = 0;
  puStack_3c = (undefined4 *)0x0;
  puStack_38 = (undefined4 *)0x0;
  for (iVar7 = iStack_4c + 1; iVar1 != iVar7 + -1; iVar7 = iVar7 + 0xc) {
    iVar4 = iVar7;
    if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar7 + 7);
    }
    uVar3 = func_0x0c3b4c10(iVar4);
    uVar8 = CONCAT44(puStack_38,iStack_40);
    if (puStack_3c < puStack_38) {
      puVar2 = puStack_3c + 1;
      if (puStack_3c != (undefined4 *)0x0) {
        *puStack_3c = uVar3;
      }
    }
    else {
      uVar6 = ((int)puStack_3c - iStack_40 >> 2) + 1;
      if (0x3fffffff < uVar6) {
        uVar8 = func_0x0c064b80();
      }
      uVar5 = (int)((ulonglong)uVar8 >> 0x20) - (int)uVar8;
      if (uVar5 < 0x7ffffff9) {
        uVar5 = ((int)uVar5 >> 2) << 1;
        if (uVar5 < uVar6) {
          uVar5 = uVar6;
        }
      }
      else {
        uVar5 = 0x3fffffff;
      }
      func_0x0c187df8(auStack_34,uVar5);
      if (puStack_2c != (undefined4 *)0x0) {
        *puStack_2c = uVar3;
      }
      puStack_2c = puStack_2c + 1;
      func_0x0c187582(&iStack_40,auStack_34);
      func_0x0c18755e(auStack_34);
      puVar2 = puStack_3c;
    }
    puStack_3c = puVar2;
  }
  for (uVar6 = 0; uVar6 < (uint)(*(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2);
      uVar6 = uVar6 + 1) {
    uVar5 = uVar6;
    if ((uint)((int)puStack_3c - iStack_40 >> 2) <= uVar6) {
      uVar5 = 0;
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1a4) + uVar6 * 4) + 0x18) =
         *(undefined4 *)(iStack_40 + uVar5 * 4);
  }
  func_0x0c187518(&iStack_40);
  func_0x0c1812d2(&iStack_4c);
  return;
}


