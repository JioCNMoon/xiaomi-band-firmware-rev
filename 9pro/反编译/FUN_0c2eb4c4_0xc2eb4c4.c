//  @ 0xc2eb4c4  (thumb)

void FUN_0c2eb4c4(int *param_1)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined2 uStack_140;
  uint auStack_128 [65];
  
  iVar8 = *param_1;
  uVar3 = func_0x0c45f2c0(*(undefined4 *)(iVar8 + 4),auStack_128,0x100);
  if ((int)uVar3 < 0) {
    func_0x0c06b0e8(3,0x2c6eabd0,0x2c6e9928,0x2c6ec19d,uVar3);
  }
  else {
    puVar7 = auStack_128;
    while( true ) {
      if (uVar3 < 0x10) {
        return;
      }
      if (*puVar7 < 0x10) {
        return;
      }
      if (uVar3 < *puVar7) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6eabf9,0x2c6e9928,0x2c6ec19d,(short)puVar7[1]);
      sVar1 = (short)puVar7[1];
      if (sVar1 == 3) {
        return;
      }
      if (sVar1 == 2) break;
      if (sVar1 == 0x11) {
        iVar4 = *puVar7 - 0x20;
        for (puVar10 = puVar7 + 8;
            ((3 < iVar4 && (uVar9 = (uint)(ushort)*puVar10, 3 < uVar9)) && ((int)uVar9 <= iVar4));
            puVar10 = (uint *)((int)puVar10 + uVar9)) {
          if (*(ushort *)((int)puVar10 + 2) == 1) {
            puVar10 = puVar10 + 1;
            goto LAB_0c2eb58a;
          }
          uVar9 = uVar9 + 3 & 0xfffffffc;
          iVar4 = iVar4 - uVar9;
        }
        puVar10 = (uint *)0x0;
LAB_0c2eb58a:
        if (((puVar7[6] & 4) == 0) && (puVar10 != (uint *)0x0)) {
          func_0x0c4349c0(auStack_160,0,0x10);
          func_0x0c0675c0(auStack_160,puVar10,0xf);
          func_0x0c06b0e8(6,0x2c6eac3b,0x2c6e9928,0x2c6ec0ca,auStack_160);
          bVar2 = false;
          iVar4 = 0;
          piVar11 = (int *)0x2c6ed09c;
          do {
            iVar5 = *piVar11;
            iVar6 = func_0x0c06683a(auStack_160);
            if (iVar6 == 0) {
              if (bVar2) {
                iVar6 = func_0x0c3b431e(iVar5);
                if (iVar6 == 0) goto LAB_0c2eb5de;
                goto joined_r0x0c2eb64e;
              }
            }
            else {
LAB_0c2eb5de:
              bVar2 = true;
            }
            iVar4 = iVar4 + 1;
            piVar11 = piVar11 + 1;
          } while (iVar4 != 4);
        }
      }
      else if (sVar1 == 0x14) {
        uVar9 = puVar7[5];
        iVar4 = func_0x0c2ff13c(2,6,0);
        if (-1 < iVar4) {
          uStack_140 = (undefined2)uVar9;
          iVar5 = func_0x0c2fe1b4(iVar4,0x72a,auStack_150);
          if (-1 < iVar5) {
            func_0x0c0669c8(auStack_160,auStack_150,0x10);
          }
          func_0x0c2fdba4(iVar4);
        }
        func_0x0c06b0e8(6,0x2c6eac1a,0x2c6e9928,0x2c6ec0ca,auStack_160);
        iVar5 = func_0x0c3b770c(auStack_160);
joined_r0x0c2eb64e:
        if (iVar5 != 0) {
          FUN_0c2eb4a0(iVar5);
        }
      }
      uVar9 = *puVar7 + 3 & 0xfffffffc;
      uVar3 = uVar3 - uVar9;
      puVar7 = (uint *)((int)puVar7 + uVar9);
    }
    FUN_0c2e89b0(*(undefined4 *)(iVar8 + 4));
  }
  return;
}


