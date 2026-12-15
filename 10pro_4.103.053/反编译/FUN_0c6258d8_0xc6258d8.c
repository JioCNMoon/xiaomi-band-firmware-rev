// FUN_0c6258d8 @ 0xc6258d8  (thumb)

int FUN_0c6258d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  
  iVar1 = FUN_0c9141f0(0x2cc4d900,0x2cc4d978);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc4d9a0,0x2cc75950,0x2cdc73f0);
  }
  else {
    iVar2 = func_0x0c596660();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d940,0x2cc75950,0x2cdc73f0);
    }
    else {
      iVar3 = FUN_0c914678(0x2cc4d900,0x2cc4d978,iVar2,iVar1);
      if (iVar1 == iVar3) {
        iVar3 = 0;
        uStack_4c = 0;
        iStack_48 = 0;
        uStack_44 = 0;
        FUN_0caa8730(auStack_40,iVar2,iVar1);
        iVar1 = FUN_0caa9494(auStack_40,0x2ce3b2c4,&uStack_4c);
        if (iVar1 != 0) {
          if ((uStack_4c & 0xffff) != 0) {
            uVar8 = 0;
            do {
              puVar4 = (undefined4 *)func_0x0c5971d0(param_1);
              uVar8 = uVar8 + 1;
              if (puVar4 == (undefined4 *)0x0) {
                FUN_0ca4ef40(3,0,0x2cc4d9f4,0x2cc75950,0x2cdc73f0);
                goto LAB_0c6259a8;
              }
              *(undefined8 *)(puVar4 + 10) = 5;
              *(undefined1 *)(puVar4 + 0xc) = 1;
              puVar9 = (undefined4 *)(iStack_48 + iVar3);
              uVar5 = puVar9[1];
              uVar6 = puVar9[2];
              uVar7 = puVar9[3];
              *puVar4 = *puVar9;
              puVar4[1] = uVar5;
              puVar4[2] = uVar6;
              puVar4[3] = uVar7;
              uVar5 = puVar9[5];
              uVar6 = puVar9[6];
              uVar7 = puVar9[7];
              puVar4[4] = puVar9[4];
              puVar4[5] = uVar5;
              puVar4[6] = uVar6;
              puVar4[7] = uVar7;
              iVar3 = iVar3 + 0x24;
              puVar4[8] = puVar9[8];
            } while (uVar8 < (uStack_4c & 0xffff));
          }
          func_0x0c596b38(iVar2);
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2cc4d9d8,0x2cc75950,0x2cdc73f0);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc4d9bc,0x2cc75950,0x2cdc73f0);
      }
LAB_0c6259a8:
      func_0x0c596b38(iVar2);
    }
  }
  return 0;
}


