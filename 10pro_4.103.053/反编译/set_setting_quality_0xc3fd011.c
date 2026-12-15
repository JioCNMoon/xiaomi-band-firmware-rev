// set_setting_quality @ 0xc3fd011  (thumb)

undefined4 * set_setting_quality(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int extraout_r3;
  uint uVar8;
  uint unaff_r8;
  uint uVar9;
  undefined8 uVar10;
  
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 2);
    uVar6 = param_1[1];
    *puVar2 = 0x2cdab370;
    puVar2[1] = uVar6;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar8 = param_1[3];
      uVar6 = param_1[4];
      if (uVar8 < 0xb) {
        iVar3 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar8 << 1);
      }
      else {
        if (0xffffffef < uVar8) {
          uVar10 = func_0x0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
          puVar4 = (undefined4 *)uVar10;
          if (puVar4 != (undefined4 *)0x0) {
            if (puVar5 == (undefined4 *)0x0) {
              return puVar4;
            }
            *puVar5 = 0x2cdab370;
            puVar5[1] = puVar4[1];
            if (-1 < (int)((uint)*(byte *)(puVar4 + 2) << 0x1f)) {
              puVar2 = (undefined4 *)puVar4[2];
              uVar6 = puVar4[3];
              uVar7 = puVar4[4];
              puVar5[2] = puVar2;
              puVar5[3] = uVar6;
              puVar5[4] = uVar7;
              puVar5[5] = puVar4[5];
              return puVar2;
            }
            uVar8 = puVar4[3];
            uVar6 = puVar4[4];
            if (uVar8 < 0xb) {
              iVar3 = (int)puVar5 + 9;
              *(char *)(puVar5 + 2) = (char)(uVar8 << 1);
              goto LAB_0c3fd0ca;
            }
            if (0xffffffef < uVar8) {
              puVar2 = (undefined4 *)func_0x0ca47fd4();
              if (puVar2 == (undefined4 *)0x0) {
                if ((int)((uint)*(byte *)(extraout_r3 + 8) << 0x1f) < 0) {
                  iVar3 = *(int *)(extraout_r3 + 0x10);
                }
                else {
                  iVar3 = extraout_r3 + 9;
                }
                    /* WARNING: Could not recover jumptable at 0x0c3fd17e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                puVar2 = (undefined4 *)
                         (**(code **)(*piRam00000004 + 0xac))
                                   (piRam00000004,iVar3,*(undefined4 *)(extraout_r3 + 0x14));
                return puVar2;
              }
              if ((int)((uint)*(byte *)(puVar2 + 2) << 0x1f) < 0) {
                puVar2 = (undefined4 *)func_0x0c9c1e9c(puVar2[4],puVar2[2] & 0xfffffffe);
                return puVar2;
              }
              return puVar2;
            }
            unaff_r8 = uVar8 + 0x10;
            puVar2 = puVar5;
            param_1 = puVar4;
          }
          uVar10 = CONCAT44(puVar2,param_1);
          iVar3 = func_0x0c9c1e5c(unaff_r8 & 0xfffffff0);
          puVar2[2] = unaff_r8 & 0xfffffff0 | 1;
          puVar2[3] = uVar8;
          puVar2[4] = iVar3;
LAB_0c3fd0ca:
          puVar2 = (undefined4 *)func_0x0c595c58(iVar3,uVar6,uVar8 + 1);
          *(undefined4 *)((int)((ulonglong)uVar10 >> 0x20) + 0x14) =
               *(undefined4 *)((int)uVar10 + 0x14);
          return puVar2;
        }
        uVar9 = uVar8 + 0x10 & 0xfffffff0;
        iVar3 = func_0x0c9c1e5c(uVar9);
        puVar2[2] = uVar9 | 1;
        puVar2[3] = uVar8;
        puVar2[4] = iVar3;
      }
      func_0x0c595c58(iVar3,uVar6,uVar8 + 1);
    }
    else {
      uVar6 = param_1[3];
      uVar7 = param_1[4];
      puVar2[2] = param_1[2];
      puVar2[3] = uVar6;
      puVar2[4] = uVar7;
    }
    puVar2[5] = param_1[5];
  }
  return puVar2;
}


