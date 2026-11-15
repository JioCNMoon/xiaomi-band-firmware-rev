//  @ 0xc23ae44  (thumb)

void FUN_0c23ae44(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (puRam200cbd78 == (undefined4 *)0x0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8296,0x2c6a62d9);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a62e9,0x2c6a5183,0x2c6a8296,param_2);
    if ((param_2 < 2) && (param_3 == 6)) {
      func_0x0c3ddeac(0x280000);
      puVar6 = puRam200cbd78;
      iVar1 = puRam200cbd78[3];
      if (iVar1 != 0) {
        *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
      }
      puVar6 = (undefined4 *)*puVar6;
      uVar2 = puVar6[8];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      uVar5 = *puVar6;
      func_0x0c06b0e8(6,0x2c6a6303,0x2c6a5183,0x2c6a8296,uVar5,uVar4,uVar3,uVar2);
      if (*(int *)*puRam200cbd78 == 1) {
        func_0x0c239420((int *)*puRam200cbd78,2);
      }
      else {
        puVar7 = puVar6 + 2;
        iVar1 = func_0x0c23864c(puVar7);
        if (iVar1 == 0) {
          func_0x0c06b0e8(6,0x2c6a6338,0x2c6a5183,0x2c6a8296,uVar5,uVar4,uVar3,uVar2);
        }
        else {
          func_0x0c47b5a8();
          uVar4 = *(undefined4 *)(iVar1 + 0x18);
          uVar5 = *(undefined4 *)(iVar1 + 0x38);
          func_0x0c06b0e8(6,0x2c6a6363,0x2c6a5183,0x2c6a8296,uVar5,uVar4,uVar3,uVar2);
          if (*(int *)(iVar1 + 0x18) < 3) {
            func_0x0c06b0e8(6,0x2c6a638a,0x2c6a5183,0x2c6a8296,*(int *)(iVar1 + 0x18),uVar4,uVar3,
                            uVar2);
            FUN_0c23acb4(iVar1,600);
            func_0x0c3ddeac(0x280000);
            func_0x0c3e39a8(0x280000);
            return;
          }
          func_0x0c06b0e8(6,0x2c6a63b8,0x2c6a5183,0x2c6a8296,uVar5,uVar4,uVar3,uVar2);
          func_0x0c23843c(puVar7);
          func_0x0c47b63c(*puVar7,puVar6[3],puVar6[4],puVar6[5],puVar6[6],puVar6[7],puVar6[8],
                          puVar6[9],puVar6[10],puVar6[0xb],puVar6[0xc],puVar6[0xd],puVar6[0xe],
                          puVar6[0xf]);
        }
        func_0x0c239000();
      }
    }
  }
  return;
}


