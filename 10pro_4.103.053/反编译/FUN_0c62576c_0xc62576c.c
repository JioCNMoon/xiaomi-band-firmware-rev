// FUN_0c62576c @ 0xc62576c  (thumb)

int FUN_0c62576c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar3 = func_0x0c595b18();
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_34 = func_0x0c596660(iVar3 * 0x24);
  if (iStack_34 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d920,0x2cc75950,0x2cdc7404);
  }
  else {
    func_0x0c595e00(iStack_34,0,iVar3 * 0x24);
    puVar4 = (undefined4 *)func_0x0c597308(param_1);
    while (puVar4 != (undefined4 *)0x0) {
      *(undefined4 *)(iStack_34 + (uStack_38 & 0xffff) * 0x24) = *puVar4;
      iVar3 = iStack_34 + (uStack_38 & 0xffff) * 0x24;
      *(undefined4 *)(iVar3 + 4) = puVar4[1];
      *(undefined4 *)(iVar3 + 8) = puVar4[2];
      *(undefined4 *)(iVar3 + 0xc) = puVar4[3];
      uVar1 = uStack_38 >> 0x10;
      uStack_38 = CONCAT22((short)uVar1,(short)uStack_38 + 1);
      *(undefined4 *)(iVar3 + 0x10) = puVar4[4];
      *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(puVar4 + 5);
      *(undefined4 *)(iVar3 + 0x18) = puVar4[6];
      *(undefined1 *)(iVar3 + 0x1c) = *(undefined1 *)(puVar4 + 7);
      *(undefined1 *)(iVar3 + 0x1d) = *(undefined1 *)((int)puVar4 + 0x1d);
      *(undefined4 *)(iVar3 + 0x20) = puVar4[8];
      puVar4 = (undefined4 *)func_0x0c597628(param_1);
    }
    iVar3 = func_0x0c596660(0x19000);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d940,0x2cc75950,0x2cdc7404);
    }
    else {
      FUN_0caa9eb8(&uStack_50,iVar3,0x19000);
      uStack_2c = uStack_50;
      uStack_28 = uStack_4c;
      uStack_24 = uStack_48;
      iStack_20 = iStack_44;
      uStack_1c = uStack_40;
      iVar5 = FUN_0caaa5ec(&uStack_2c,0x2ce3b2c4,&uStack_38);
      iVar2 = iStack_20;
      if (iVar5 != 0) {
        iVar6 = FUN_0c914580(0x2cc4d900,0x2cc4d978,iVar3,iStack_20);
        if (iVar2 != iVar6) {
          FUN_0ca4ef40(3,0,0x2cc4d980,0x2cc75950,0x2cdc7404);
          return 0;
        }
        func_0x0c596b38(iVar3);
        if (iStack_34 != 0) {
          func_0x0c596b38();
          return iVar5;
        }
        return iVar5;
      }
      FUN_0ca4ef40(3,0,0x2cc4d95c,0x2cc75950,0x2cdc7404);
      func_0x0c596b38(iVar3);
    }
    if (iStack_34 != 0) {
      func_0x0c596b38();
    }
  }
  return 0;
}


