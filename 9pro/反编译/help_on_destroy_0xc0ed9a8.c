// help_on_destroy @ 0xc0ed9a8  (thumb)

void help_on_destroy(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_34 [2];
  undefined2 uStack_32;
  undefined1 uStack_30;
  undefined1 *puStack_2c;
  
  uVar2 = func_0x0c3451e0();
  func_0x0c06b0e8(6,0x2c6437c9,0x2c7439c5,0x2c646178,uVar2);
  uVar2 = FUN_0c0e9008(param_1,1);
  FUN_0c0e558c(0,uVar2,param_1,0x10);
  iVar3 = FUN_0c0e8fc0(param_1,1);
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x6c), iVar3 == 0)) {
    uVar2 = func_0x0c3451e0(param_1);
    func_0x0c06b0e8(3,0x2c6437f3,0x2c7439c5,0x2c64602c,uVar2);
  }
  else {
    puVar4 = (undefined1 *)func_0x0c07112c((uint)*(byte *)(iVar3 + 0x58) * 0xc);
    if (puVar4 == (undefined1 *)0x0) {
      func_0x0c06b0e8(3,0x2c643810,0x2c7439c5,0x2c645f50);
    }
    else {
      puVar9 = puVar4;
      for (iVar7 = 0; iVar7 < (int)(uint)*(byte *)(iVar3 + 0x58); iVar7 = iVar7 + 1) {
        *puVar9 = 0;
        *(undefined2 *)(puVar9 + 2) = 0;
        bVar1 = *(byte *)(*(int *)(iVar3 + 0x5c) + iVar7 * 0x18 + 0x10);
        puVar9[4] = bVar1;
        iVar8 = func_0x0c07112c((uint)bVar1 << 2);
        if (iVar8 == 0) {
          func_0x0c06b0e8(3,0x2c643833,0x2c7439c5,0x2c645f50);
          goto LAB_0c0edaae;
        }
        for (iVar5 = 0; iVar5 < (int)(uint)(byte)puVar9[4]; iVar5 = iVar5 + 1) {
          iVar6 = *(int *)(*(int *)(iVar3 + 0x5c) + iVar7 * 0x18 + 0x14);
          *(undefined1 *)(iVar8 + iVar5 * 4) = *(undefined1 *)(iVar6 + iVar5 * 0x44);
          *(short *)(iVar8 + 2 + iVar5 * 4) = (short)*(undefined4 *)(iVar6 + iVar5 * 0x44 + 0x14);
        }
        *(int *)(puVar9 + 8) = iVar8;
        puVar9 = puVar9 + 0xc;
      }
      auStack_34[0] = 0;
      uStack_32 = (undefined2)uVar2;
      uStack_30 = (undefined1)iVar7;
      puStack_2c = puVar4;
      func_0x0c4cd6c8(1,auStack_34);
LAB_0c0edaae:
      for (puVar9 = puVar4; puVar9 != puVar4 + iVar7 * 0xc; puVar9 = puVar9 + 0xc) {
        if (*(int *)(puVar9 + 8) != 0) {
          func_0x0c070790();
        }
      }
      func_0x0c070790(puVar4);
    }
    iVar7 = on_reminder_destroy(param_1);
    iVar8 = iVar3 + 0x18;
    if (iVar7 == 0) {
      func_0x0c06b0e8(6,0x2c642c13,0x2c7439c5,0x2c64602c,iVar8,*(undefined1 *)(iVar3 + 0x40));
      func_0x0c4d2f98(uVar2,iVar8,*(undefined1 *)(iVar3 + 0x3d),*(undefined1 *)(iVar3 + 0x40),
                      *(undefined2 *)(iVar3 + 0x38),0,0,&UNK_0c16b9f5);
    }
    else {
      func_0x0c06b0e8(6,0x2c643855,0x2c7439c5,0x2c64602c,iVar8,*(undefined1 *)(iVar3 + 0x40));
      func_0x0c4c96c8(uVar2,0,0,&UNK_0c16b9f5);
    }
  }
  return;
}


