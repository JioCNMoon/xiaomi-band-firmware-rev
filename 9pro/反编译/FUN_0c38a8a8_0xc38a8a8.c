//  @ 0xc38a8a8  (thumb)

void FUN_0c38a8a8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined8 uVar9;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_34 [8];
  undefined1 *puStack_2c;
  
  iStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  uVar3 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_34,param_2,uVar3);
  func_0x0c3945bc(auStack_34,&iStack_4c,0x2c,1);
  func_0x0c0761d8(auStack_34);
  iVar1 = iStack_48;
  iStack_40 = 0;
  puStack_3c = (undefined1 *)0x0;
  puStack_38 = (undefined1 *)0x0;
  for (iVar8 = iStack_4c; iVar1 != iVar8; iVar8 = iVar8 + 0xc) {
    iVar4 = func_0x0c34ccd2(0x200d5d64,iVar8);
    if (iVar4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined1 *)(iVar4 + 0x14);
    }
    if (puStack_3c < puStack_38) {
      puVar2 = puStack_3c + 1;
      if (puStack_3c != (undefined1 *)0x0) {
        *puStack_3c = uVar7;
      }
    }
    else {
      uVar9 = CONCAT44(puStack_38,puStack_3c + (1 - iStack_40));
      iVar4 = iStack_40;
      if ((int)(puStack_3c + (1 - iStack_40)) < 0) {
        uVar9 = func_0x0c064b80();
      }
      uVar6 = (int)((ulonglong)uVar9 >> 0x20) - iVar4;
      if (uVar6 < 0x3fffffff) {
        uVar6 = uVar6 * 2;
        if (uVar6 < (uint)uVar9) {
          uVar6 = (uint)uVar9;
        }
      }
      else {
        uVar6 = 0x7fffffff;
      }
      func_0x0c474b38(auStack_34,uVar6);
      if (puStack_2c != (undefined1 *)0x0) {
        *puStack_2c = uVar7;
      }
      puStack_2c = puStack_2c + 1;
      func_0x0c187582(&iStack_40,auStack_34);
      func_0x0c474b16(auStack_34);
      puVar2 = puStack_3c;
    }
    puStack_3c = puVar2;
  }
  for (uVar6 = 0; uVar6 < (uint)(*(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2);
      uVar6 = uVar6 + 1) {
    uVar5 = uVar6;
    if ((uint)((int)puStack_3c - iStack_40) <= uVar6) {
      uVar5 = 0;
    }
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1a4) + uVar6 * 4) + 0x41) =
         *(undefined1 *)(iStack_40 + uVar5);
  }
  func_0x0c187518(&iStack_40);
  func_0x0c1812d2(&iStack_4c);
  return;
}


