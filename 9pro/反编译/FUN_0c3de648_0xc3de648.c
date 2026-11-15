//  @ 0xc3de648  (thumb)

int FUN_0c3de648(int param_1,undefined1 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte bStack_19;
  
  if (param_1 == 0) {
    uVar2 = 0x2c758fbc;
    uVar1 = 0x2c6c56db;
    iVar4 = 0;
LAB_0c3de65e:
    func_0x0c06b0e8(3,uVar1,0x2c69dc67,uVar2);
  }
  else {
    puVar5 = *(undefined4 **)(param_1 + 4);
    if (puVar5 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c75228d,0x2c69dc67,0x2c758f1a);
    }
    else {
      iVar4 = FUN_0c3dbdf4(*puVar5,param_3,&bStack_19);
      if (-1 < iVar4) {
        for (puVar3 = (undefined4 *)(puVar5 + (bStack_19 + 1) * 2)[1];
            puVar3 != puVar5 + (bStack_19 + 1) * 2; puVar3 = (undefined4 *)puVar3[1]) {
          if (param_3 == puVar3[2]) {
            puVar3[3] = puVar3[3] + 1;
            return puVar3[4];
          }
        }
        iVar4 = FUN_0c3dbe54(*puVar5,param_3);
        if (iVar4 == 0) {
          uVar1 = *puVar5;
LAB_0c3de6e4:
          iVar4 = FUN_0c3dc008(uVar1,param_2,param_3);
          if (iVar4 != 0) {
            uVar6 = (uint)bStack_19;
            puVar3 = (undefined4 *)func_0x0c07112c(0x14);
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[3] = 1;
              puVar3[4] = iVar4;
              puVar3[2] = param_3;
              puVar3[1] = puVar5[uVar6 * 2 + 3];
              *puVar3 = puVar5 + (uVar6 + 1) * 2;
              *(undefined4 **)puVar5[uVar6 * 2 + 3] = puVar3;
              puVar5[uVar6 * 2 + 3] = puVar3;
              return iVar4;
            }
            uVar2 = 0x2c758cd4;
            uVar1 = 0x2c7560b3;
            goto LAB_0c3de65e;
          }
        }
        else {
          if (puVar5[1] != 0) {
LAB_0c3de702:
            param_2 = 0;
            uVar1 = puVar5[1];
            goto LAB_0c3de6e4;
          }
          iVar4 = FUN_0c3de47c(0x2c7560fc);
          puVar5[1] = iVar4;
          if (iVar4 != 0) goto LAB_0c3de702;
          func_0x0c06b0e8(3,0x2c75611b,0x2c69dc67,0x2c758e52);
        }
        func_0x0c06b0e8(3,0x2c756142,0x2c69dc67,0x2c758f1a,param_3);
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}


