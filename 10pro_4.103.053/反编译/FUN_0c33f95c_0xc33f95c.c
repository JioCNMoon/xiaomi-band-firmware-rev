// FUN_0c33f95c @ 0xc33f95c  (thumb)

undefined4 * FUN_0c33f95c(undefined4 *param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x228);
  if (puVar4 == (undefined4 *)0x0) {
    uStack_28 = 0x2cbf9724;
    FUN_0c34792c(param_1[0x85],5,0,0x2cbd9670);
    FUN_0c33bd04(0x2cbf9724);
    uStack_20 = uRam00000214;
  }
  else {
    uVar7 = param_1[3];
    uVar6 = *param_1;
    uVar3 = *(undefined1 *)(param_1 + 1);
    puVar4[2] = param_1[2];
    puVar4[3] = uVar7;
    *puVar4 = uVar6;
    *(undefined1 *)(puVar4 + 1) = uVar3;
    uVar6 = param_1[5];
    puVar4[4] = param_1[4];
    puVar4[5] = uVar6;
    func_0x0c595e30(puVar4 + 6,param_1 + 6,0xcc);
    func_0x0c595e30(puVar4 + 0x39,param_1 + 0x39,0x11c);
    iVar11 = param_1[0x82];
    iVar10 = param_1[0x83] - iVar11;
    puVar4[0x80] = param_1[0x80];
    puVar4[0x81] = param_1[0x81];
    puVar4[0x82] = 0;
    puVar4[0x83] = 0;
    puVar4[0x84] = 0;
    if (iVar10 != 0) {
      if (iVar10 < 0) {
        uVar6 = 0xc33fa43;
        iVar10 = FUN_0ca47fd4();
        puStack_38 = puVar4;
        puStack_34 = param_1;
        puStack_30 = &uStack_20;
        uStack_2c = uVar6;
        if (*(int *)(iVar10 + 0x204) != 0) {
          FUN_0c33d210(*(int *)(iVar10 + 0x204),iVar10);
          *(undefined4 *)(iVar10 + 0x204) = 0;
        }
        iVar11 = *(int *)(iVar10 + 0x208);
        uVar1 = *(int *)(iVar10 + 0x20c) - iVar11 >> 2;
        if (iVar11 != *(int *)(iVar10 + 0x20c)) {
          uVar9 = 0;
          if (uVar1 != 0) {
            do {
              iVar5 = uVar9 * 4;
              uVar9 = uVar9 + 1;
              *(undefined4 *)(*(int *)(iVar11 + iVar5) + 0x204) = 0;
              if (uVar1 <= uVar9) goto LAB_0c33faa0;
              iVar11 = *(int *)(iVar10 + 0x208);
            } while (uVar9 < (uint)(*(int *)(iVar10 + 0x20c) - iVar11 >> 2));
          }
          uRam00000204 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xff,0xc33fa9e);
          (*pcVar2)();
        }
LAB_0c33faa0:
        FUN_0c33d9a4(iVar10);
        uStack_3c = *(undefined4 *)(iVar10 + 0x214);
        puStack_40 = &uStack_3c;
        FUN_0c3478a0(iVar10,1,&puStack_40);
        iVar11 = *(int *)(iVar10 + 0x208);
        if (iVar11 != 0) {
          *(int *)(iVar10 + 0x20c) = iVar11;
          FUN_0c9c1eac(iVar11,*(int *)(iVar10 + 0x210) - iVar11);
        }
        puVar4 = (undefined4 *)FUN_0c9c1e9c(iVar10,0x228);
        return puVar4;
      }
      iVar5 = FUN_0c9c1e5c(iVar10);
      puVar4[0x82] = iVar5;
      puVar4[0x83] = iVar5;
      puVar4[0x84] = iVar10 + iVar5;
      func_0x0c595e30(iVar5,iVar11,iVar10);
      puVar4[0x83] = iVar10 + iVar5;
    }
    uStack_20 = param_1[0x85];
    puVar4[0x85] = uStack_20;
    uVar6 = param_1[0x87];
    uVar7 = param_1[0x88];
    uVar8 = param_1[0x89];
    puVar4[0x86] = param_1[0x86];
    puVar4[0x87] = uVar6;
    puVar4[0x88] = uVar7;
    puVar4[0x89] = uVar8;
  }
  puStack_1c = &uStack_20;
  FUN_0c3478a0(puVar4,0,&puStack_1c);
  puVar4[0x81] = 0;
  return puVar4;
}


