// FUN_0cb8a5f4 @ 0xcb8a5f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb8a508) */
/* WARNING: Removing unreachable block (ram,0x0cb8a49e) */
/* WARNING: Removing unreachable block (ram,0x0cb8a452) */
/* WARNING: Removing unreachable block (ram,0x0cb8a458) */
/* WARNING: Removing unreachable block (ram,0x0cb8a45a) */

undefined4 FUN_0cb8a5f4(byte *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 uStack_21;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_18 = (uint)*param_1;
  uStack_20 = (uint)param_1[2];
  uStack_1c = (uint)param_1[1];
  FUN_0cb5f1e4(0x2cd73948,param_1[5],param_1[4],param_1[3]);
  if (param_1[8] == 0) {
    FUN_0cb5f1e4(0x2cd739c0);
  }
  else {
    uStack_18 = (uint)param_1[0xd];
    uStack_1c = (uint)param_1[0xc];
    uStack_20 = (uint)param_1[0xb];
    FUN_0cb5f1e4(0x2cd739a0,param_1[8],param_1[9],param_1[10]);
  }
  if (pcRam2014f848 == (code *)0x0) {
    return 3;
  }
  pbVar6 = param_1 + 8;
  puVar1 = (undefined4 *)FUN_0cb892ac(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return 3;
  }
  iVar2 = FUN_0cb5fbc8(0x2014f7cc,puVar1);
  if (iVar2 == 0) {
    if (pbVar6 != (byte *)0x0) {
      uVar8 = (uint)*pbVar6;
      if (uVar8 == 0) {
        pbVar6 = (byte *)0xffffffff;
      }
      else if (uVar8 < 0x3a) {
        uVar7 = (uint)param_1[9];
        pbVar6 = (byte *)(uVar8 - 0x30);
        iVar2 = 0;
        if (uVar7 < 0x3a) goto LAB_0cb8a3ea;
      }
      else {
        pbVar6 = (byte *)0x0;
      }
    }
  }
  else {
    uStack_21 = 0;
    iVar2 = FUN_0cb5fd54(iVar2 + 0x10,0,1,&uStack_21);
    if (pbVar6 != (byte *)0x0) {
      uVar8 = (uint)*pbVar6;
      if (uVar8 == 0) {
        pbVar6 = (byte *)0xffffffff;
      }
      else {
        pbVar6 = (byte *)0x0;
        if (uVar8 < 0x3a) {
          uVar7 = (uint)param_1[9];
          pbVar6 = (byte *)(uVar8 - 0x30);
          if (uVar7 < 0x3a) {
LAB_0cb8a3ea:
            pbVar6 = (byte *)((uVar7 - 0x30) + (int)pbVar6 * 10);
            if (param_1[10] < 0x3a) {
              pbVar6 = (byte *)((param_1[10] - 0x30) + (int)pbVar6 * 10);
              if (param_1[0xb] < 0x3a) {
                pbVar6 = (byte *)((param_1[0xb] - 0x30) + (int)pbVar6 * 10);
                if (param_1[0xc] < 0x3a) {
                  pbVar6 = (byte *)((param_1[0xc] - 0x30) + (int)pbVar6 * 10);
                  if (param_1[0xd] < 0x3a) {
                    pbVar6 = (byte *)((param_1[0xd] - 0x30) + (int)pbVar6 * 10);
                  }
                }
              }
            }
          }
        }
      }
    }
    if (iVar2 != 0) {
      puVar9 = *(undefined1 **)(iVar2 + 8);
      goto LAB_0cb8a43e;
    }
  }
  puVar5 = (undefined1 *)FUN_0cb5fbec(0xc);
  puVar9 = (undefined1 *)FUN_0cbb5f3c(0x3c);
  func_0x0cbbb510(puVar9,0,0x3c);
  *puVar5 = 0;
  *(undefined1 **)(puVar5 + 8) = puVar9;
  FUN_0cb5fc0c(puVar1 + 4,puVar5);
  puVar9[1] = 5;
  if (pcRam2014f7fc != (code *)0x0) {
    (*pcRam2014f7fc)(puVar1);
  }
LAB_0cb8a43e:
  *puVar9 = 2;
  *(undefined4 *)(puVar9 + 8) = *puVar1;
  *(undefined2 *)(puVar9 + 0xc) = *(undefined2 *)(puVar1 + 1);
  puVar9[0x14] = 0;
  *(byte **)(puVar9 + 0x18) = pbVar6;
  (*pcRam2014f848)();
  piVar3 = (int *)FUN_0cbb5f3c(4);
  *piVar3 = (int)puVar1;
  uVar4 = FUN_0cb862a8(31000,0xcb88d05,piVar3,0x2cd7353c);
  *(undefined4 *)(puVar9 + 4) = uVar4;
  return 1;
}


