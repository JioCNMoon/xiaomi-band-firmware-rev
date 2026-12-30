// FUN_0c33c508 @ 0xc33c508  (thumb)

void FUN_0c33c508(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  byte abStack_33 [3];
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  puVar10 = &uStack_2c;
  uStack_2c = 0;
  uStack_30 = (short)uRam2cb671bc;
  uStack_2e = (char)((uint)uRam2cb671bc >> 0x10);
  uStack_2a = 0;
  puVar9 = puVar10;
  puVar11 = &uStack_30;
  do {
    puVar12 = (undefined2 *)((int)puVar11 + 1);
    FUN_0c33d3c8(param_1,*(undefined1 *)puVar11,1,puVar9);
    puVar9 = (undefined2 *)((int)puVar9 + 1);
    puVar11 = puVar12;
  } while (puVar12 != (undefined2 *)&uStack_2d);
  abStack_33[1] = 0x5a;
  FUN_0c33d31c(param_1,0x51,1,abStack_33 + 1);
  abStack_33[1] = 0x46;
  FUN_0c33d31c(param_1,0x30,1,abStack_33 + 1);
  abStack_33[1] = 0x70;
  FUN_0c33d31c(param_1,0x4e,1,abStack_33 + 1);
  FUN_0c33d2b8(param_1,1);
  cVar6 = '\n';
  do {
    abStack_33[2] = 0;
    FUN_0c33d3c8(param_1,2,1,abStack_33 + 2);
    if ((int)((uint)abStack_33[2] << 0x1d) < 0) {
      FUN_0c135d0c(5000);
      FUN_0c33d3c8(param_1,0x5a,1,abStack_33);
      FUN_0c33d3c8(param_1,0x5b,1,abStack_33 + 2);
      uVar13 = (uint)abStack_33[2];
      uVar3 = (abStack_33[0] & 0xf) << 8 | uVar13;
      if (uVar3 < 0x55) {
        uVar14 = FUN_0c67e7f8(uVar3 * 1000,
                              ((uint)(uVar3 * 0x20 < uVar3) * -4 + (uint)CARRY4(uVar3 * 0x7c,uVar3))
                              * 8,0x47c7,0);
        iVar7 = (uint)uVar14 - *(uint *)(param_1 + 0x434);
        iVar2 = (int)((ulonglong)uVar14 >> 0x20) - (uint)((uint)uVar14 < *(uint *)(param_1 + 0x434))
        ;
      }
      else {
        uVar4 = ((uint)CARRY4(uVar3 * 4,uVar3) * 8 - (uint)(uVar3 * 0x28 < uVar3)) * 0x10 +
                (uint)CARRY4(uVar3 * 0x270,uVar3);
        uVar5 = uVar4 * 0x10;
        uVar8 = uVar3 * 10000;
        uVar3 = ((uVar3 * 0x9c40000 >> 0xe) + (uVar8 >> 0x12) + (uVar4 & 0x3ffff) + (uVar5 >> 0x16))
                % 0xbd;
        uVar4 = uVar8 - uVar3;
        lVar1 = (ulonglong)uVar4 * 0xea53fa95;
        iVar7 = (int)lVar1;
        iVar2 = (uVar5 - (uVar8 < uVar3)) * -0x15ac056b + uVar4 * -0x5ac056b1 +
                (int)((ulonglong)lVar1 >> 0x20);
      }
      *(int *)(param_1 + 0x440) = iVar7;
      *(int *)(param_1 + 0x444) = iVar2;
      FUN_0c130d20(6,0x2cb67170,0x2cd06504,(uint)abStack_33[0],uVar13);
      break;
    }
    FUN_0c135d0c(2000);
    cVar6 = cVar6 + -1;
  } while (cVar6 != '\0');
  abStack_33[1] = 0xa5;
  FUN_0c33d31c(param_1,0x51,1,abStack_33 + 1);
  puVar9 = &uStack_30;
  do {
    puVar11 = (undefined2 *)((int)puVar9 + 1);
    FUN_0c33d31c(param_1,*(undefined1 *)puVar9,1,puVar10);
    puVar10 = (undefined2 *)((int)puVar10 + 1);
    puVar9 = puVar11;
  } while (puVar11 != (undefined2 *)&uStack_2d);
  FUN_0c33d46c(param_1,5,2,0);
  FUN_0c130d20(6,0x2cb6719c,0x2cd06504,*(undefined4 *)(param_1 + 0x440));
  return;
}


