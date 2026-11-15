//  @ 0xc1a4f9a  (thumb)

void FUN_0c1a4f9a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  undefined8 *unaff_r5;
  uint *puVar7;
  undefined4 *unaff_r7;
  uint *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  do {
    iVar1 = func_0x0c1903a4(param_1);
    if (iVar1 != 0) {
      return;
    }
    func_0x0c1903b4(unaff_r7 + 2,*(undefined4 *)(unaff_r4 + 0x20));
    puVar7 = (uint *)unaff_r7[3];
    func_0x0c1903b4(unaff_r7 + 4,*(int *)(unaff_r4 + 0x20) + 0x10);
    puVar8 = (uint *)unaff_r7[5];
    if ((*(char *)(unaff_r7 + 2) == '\0') || (*(char *)(unaff_r7 + 4) == '\0')) {
      uVar2 = func_0x0c190382(*(undefined4 *)(unaff_r4 + 0x20));
      unaff_r7[1] = uVar2;
      func_0x0c190382(*(int *)(unaff_r4 + 0x20) + 0x10);
      func_0x0c06b0e8(7);
    }
    else {
      uVar4 = *puVar7;
      uVar6 = puVar7[1];
      uVar5 = *puVar8;
      uVar3 = puVar8[1];
      if (uVar6 < uVar3 || uVar3 - uVar6 < (uint)(uVar4 <= uVar5)) {
        if (uVar6 <= uVar3 && (uint)(uVar5 <= uVar4) <= uVar6 - uVar3) {
          uVar6 = (uVar3 - uVar6) - (uint)(uVar5 < uVar4);
          bVar9 = 20000 < uVar5 - uVar4;
          uVar3 = uVar6 - !bVar9;
          if (uVar6 != 0 || uVar6 < bVar9) {
            func_0x0c1903e8(*(undefined4 *)(unaff_r4 + 0x20));
            goto LAB_0c1a4f8c;
          }
        }
      }
      else if (uVar6 - uVar3 != (uint)(uVar4 < uVar5) ||
               (uVar6 - uVar3) - (uint)(uVar4 < uVar5) < (uint)(20000 < uVar4 - uVar5)) {
        func_0x0c1903e8(*(int *)(unaff_r4 + 0x20) + 0x10);
        goto LAB_0c1a4f8c;
      }
      *(uint *)(unaff_r5 + 2) = puVar7[2];
      *(uint *)((int)unaff_r5 + 0x14) = puVar7[3];
      *(uint *)(unaff_r5 + 3) = puVar7[4];
      *(uint *)((int)unaff_r5 + 0x1c) = puVar8[2];
      *(uint *)(unaff_r5 + 4) = puVar8[3];
      *(uint *)((int)unaff_r5 + 0x24) = puVar8[4];
      uVar10 = func_0x0c18b546(uVar3);
      *unaff_r5 = uVar10;
      uVar4 = *puVar7;
      uVar3 = puVar7[1];
      *(int *)(unaff_r5 + 1) = (int)((ulonglong)uVar4 * 1000);
      *(uint *)((int)unaff_r5 + 0xc) = uVar3 * 1000 + (int)((ulonglong)uVar4 * 1000 >> 0x20);
      *(undefined4 *)(unaff_r5 + 6) = 0;
      *(undefined4 *)(unaff_r5 + 5) = 0;
      *(undefined4 *)((int)unaff_r5 + 0x2c) = 0;
      func_0x0c447a78(*(undefined4 *)(*(int *)(unaff_r4 + 0x20) + 0x30));
      func_0x0c1903e8(*(int *)(unaff_r4 + 0x20) + 0x10);
      func_0x0c1903e8(*(undefined4 *)(unaff_r4 + 0x20));
      uVar10 = func_0x0c18c7c4();
      *unaff_r7 = (int)((ulonglong)uVar10 >> 0x20);
      unaff_r7[1] = (int)uVar10;
      func_0x0c486028(uRam200be6bc);
      func_0x0c486028(uRam200be6b8);
      func_0x0c486028(uRam200be6b4);
      func_0x0c486028(uRam200be6b0);
      func_0x0c486028(puVar8[4]);
      func_0x0c486028(puVar8[3]);
      func_0x0c486028(puVar8[2]);
      func_0x0c486028(puVar7[4]);
      func_0x0c486028(puVar7[3]);
      func_0x0c486028(puVar7[2]);
      func_0x0c486a24(*puVar7,puVar7[1],1000,0);
      func_0x0c19a874();
    }
LAB_0c1a4f8c:
    iVar1 = func_0x0c1903a4(*(undefined4 *)(unaff_r4 + 0x20));
    if (iVar1 != 0) {
      return;
    }
    param_1 = *(int *)(unaff_r4 + 0x20) + 0x10;
  } while( true );
}


