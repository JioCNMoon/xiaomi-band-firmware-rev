// FUN_0c33bdf0 @ 0xc33bdf0  (thumb)

undefined4 *
FUN_0c33bdf0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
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
  undefined4 uStack_18;
  
  pcVar9 = (code *)*param_1;
  if (pcVar9 != (code *)0x0) {
    uStack_18 = param_4;
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1d) < 0) {
      puVar3 = (undefined4 *)(*pcVar9)(param_2,param_3,param_4,param_5);
    }
    else {
      puVar3 = (undefined4 *)(*pcVar9)(param_2,param_3,param_4);
    }
    if (puVar3 != (undefined4 *)0x0) {
      return puVar3;
    }
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x228);
  if (puVar3 == (undefined4 *)0x0) {
    uStack_28 = 0x2cbf9724;
    FUN_0c34792c(param_2[0x85],5,0,0x2cbd9670);
    FUN_0c33bd04(0x2cbf9724);
    uStack_20 = uRam00000214;
  }
  else {
    uVar6 = param_2[3];
    uVar5 = *param_2;
    uVar2 = *(undefined1 *)(param_2 + 1);
    puVar3[2] = param_2[2];
    puVar3[3] = uVar6;
    *puVar3 = uVar5;
    *(undefined1 *)(puVar3 + 1) = uVar2;
    uVar5 = param_2[5];
    puVar3[4] = param_2[4];
    puVar3[5] = uVar5;
    func_0x0c595e30(puVar3 + 6,param_2 + 6,0xcc);
    func_0x0c595e30(puVar3 + 0x39,param_2 + 0x39,0x11c);
    iVar11 = param_2[0x82];
    iVar10 = param_2[0x83] - iVar11;
    puVar3[0x80] = param_2[0x80];
    puVar3[0x81] = param_2[0x81];
    puVar3[0x82] = 0;
    puVar3[0x83] = 0;
    puVar3[0x84] = 0;
    if (iVar10 != 0) {
      if (iVar10 < 0) {
        uVar5 = 0xc33fa43;
        iVar10 = FUN_0ca47fd4();
        puStack_38 = puVar3;
        puStack_34 = param_2;
        puStack_30 = &uStack_20;
        uStack_2c = uVar5;
        if (*(int *)(iVar10 + 0x204) != 0) {
          FUN_0c33d210(*(int *)(iVar10 + 0x204),iVar10);
          *(undefined4 *)(iVar10 + 0x204) = 0;
        }
        iVar11 = *(int *)(iVar10 + 0x208);
        uVar1 = *(int *)(iVar10 + 0x20c) - iVar11 >> 2;
        if (iVar11 == *(int *)(iVar10 + 0x20c)) {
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
          puVar3 = (undefined4 *)FUN_0c9c1e9c(iVar10,0x228);
          return puVar3;
        }
        uVar8 = 0;
        if (uVar1 != 0) {
          do {
            iVar4 = uVar8 * 4;
            uVar8 = uVar8 + 1;
            *(undefined4 *)(*(int *)(iVar11 + iVar4) + 0x204) = 0;
            if (uVar1 <= uVar8) goto LAB_0c33faa0;
            iVar11 = *(int *)(iVar10 + 0x208);
          } while (uVar8 < (uint)(*(int *)(iVar10 + 0x20c) - iVar11 >> 2));
        }
        uRam00000204 = 0;
                    /* WARNING: Does not return */
        pcVar9 = (code *)software_udf(0xff,0xc33fa9e);
        (*pcVar9)();
      }
      iVar4 = FUN_0c9c1e5c(iVar10);
      puVar3[0x82] = iVar4;
      puVar3[0x83] = iVar4;
      puVar3[0x84] = iVar10 + iVar4;
      func_0x0c595e30(iVar4,iVar11,iVar10);
      puVar3[0x83] = iVar10 + iVar4;
    }
    uStack_20 = param_2[0x85];
    puVar3[0x85] = uStack_20;
    uVar5 = param_2[0x87];
    uVar6 = param_2[0x88];
    uVar7 = param_2[0x89];
    puVar3[0x86] = param_2[0x86];
    puVar3[0x87] = uVar5;
    puVar3[0x88] = uVar6;
    puVar3[0x89] = uVar7;
  }
  puStack_1c = &uStack_20;
  FUN_0c3478a0(puVar3,0,&puStack_1c);
  puVar3[0x81] = 0;
  return puVar3;
}


