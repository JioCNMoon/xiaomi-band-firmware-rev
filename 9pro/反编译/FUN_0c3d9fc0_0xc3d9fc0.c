//  @ 0xc3d9fc0  (thumb)

int FUN_0c3d9fc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [128];
  
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x7c);
  iVar7 = param_2 + 8;
  iVar1 = FUN_0c3d3988(iVar7,&uStack_a8,0x80);
  if (iVar1 < 0) {
    uVar5 = 0x2c752f80;
LAB_0c3d9ffc:
    func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c754058);
    return 0;
  }
  iVar1 = func_0x0c3de584(&uStack_a8);
  if (iVar1 == 0) {
    uVar5 = 0x2c751acd;
    goto LAB_0c3d9ffc;
  }
  puVar2 = (undefined4 *)func_0x0c07110c(1,0x98);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c752fa9,0x2c69dc67,0x2c7545aa);
LAB_0c3da034:
    uVar5 = 0x2c752ff2;
  }
  else {
    *(undefined2 *)(puVar2 + 5) = 0;
    puVar6 = puVar2 + 8;
    do {
      *puVar6 = puVar6;
      puVar6[1] = puVar6;
      puVar6 = puVar6 + 2;
    } while (puVar2 + 0x26 != puVar6);
    iVar3 = func_0x0c07110c(1,0x58);
    puVar2[2] = iVar3;
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c752fcd,0x2c69dc67,0x2c7545aa);
    }
    else {
      func_0x0c09993c(uRam200c8d8c,iVar3);
      *(undefined4 **)puVar2[2] = puVar2;
    }
    puVar2[6] = 1000;
    *(undefined1 *)(puVar2 + 7) = 0;
    *puVar2 = puRam200d2790;
    puVar2[1] = 0x200d2790;
    puVar6 = (undefined4 *)((int)puRam200d2790 + 4);
    puRam200d2790 = puVar2;
    *puVar6 = puVar2;
    if (param_1 == 0) goto LAB_0c3da034;
    if (cRam200d6cfc == '\0') {
      cRam200d6cfc = '\x01';
      iRam200adbe0 = func_0x0c1c111c();
      iRam200adbe0 = iRam200adbe0 + 0x3e;
      iRam200adbcc = func_0x0c1c111c();
      iRam200adbcc = iRam200adbcc + 0x3e;
      iRam200adbc4 = func_0x0c1c111c();
      iRam200adbc4 = iRam200adbc4 + 0x3e;
      iRam200adbdc = func_0x0c1c111c();
      iRam200adbdc = iRam200adbdc + 0x3e;
      iRam200adbc8 = func_0x0c1c111c();
      iRam200adbc8 = iRam200adbc8 + 0x3e;
      iRam200adbd8 = func_0x0c1c111c();
      iRam200adbd8 = iRam200adbd8 + 0x3e;
      iRam200adbd0 = func_0x0c1c111c();
      iRam200adbd0 = iRam200adbd0 + 0x3e;
      iRam200adbd4 = func_0x0c1c111c();
      iRam200adbd4 = iRam200adbd4 + 0x3e;
    }
    piVar4 = (int *)func_0x0c071170(0x7c);
    if (piVar4 != (int *)0x0) {
      func_0x0c4349c0(piVar4,0,0x7c);
      piVar4[0x16] = 0;
      piVar4[0x17] = iVar1;
      *(undefined2 *)(piVar4 + 0x19) = 0x100;
      *(undefined1 *)(piVar4 + 0x1c) = 7;
      *piVar4 = param_1;
      piVar4[0x18] = (int)puVar2;
      iVar3 = func_0x0c3d2a04(param_1);
      piVar4[0x11] = iVar3;
      iVar3 = func_0x0c3d2a04(*piVar4);
      piVar4[0x13] = iVar3;
      iVar3 = func_0x0c3d2a04(*piVar4);
      piVar4[0x14] = iVar3;
      func_0x0c0669c8(piVar4 + 1,iVar7,0x40);
      FUN_0c3d9b5c(piVar4,param_3,param_4);
      iVar3 = func_0x0c07110c(1,0x54);
      if (iVar3 != 0) {
        func_0x0c068350(iVar3,0x40,0x2c64bb12,iVar7);
        *(int *)(iVar3 + 0x48) = iVar1;
        *(int **)(iVar3 + 0x4c) = piVar4;
        *(int *)(iVar3 + 0x40) = param_2;
        *(int *)(iVar3 + 0x44) = param_1;
        *(undefined4 **)(iVar3 + 0x50) = puVar2;
        return iVar3;
      }
      func_0x0c06b0e8(3,0x2c753015,0x2c69dc67,0x2c754058);
      func_0x0c3d1bfc(piVar4);
      goto LAB_0c3da04c;
    }
    uVar5 = 0x2c753015;
  }
  func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c753e83);
  func_0x0c06b0e8(3,0x2c753039,0x2c69dc67,0x2c754058);
LAB_0c3da04c:
  func_0x0c3dbf10(iVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3d4194(puVar2);
    return 0;
  }
  return 0;
}


