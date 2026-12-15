// FUN_0cb8a39c @ 0xcb8a39c  (thumb)

undefined4 FUN_0cb8a39c(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 auStack_21 [5];
  
  puVar1 = (undefined4 *)FUN_0cb892ac();
  if (puVar1 == (undefined4 *)0x0) {
    return 3;
  }
  iVar2 = FUN_0cb5fbc8(0x2014f7cc,puVar1);
  pbVar9 = param_3;
  if (iVar2 == 0) {
    if (param_3 != (byte *)0x0) {
      uVar8 = (uint)*param_3;
      if (uVar8 == 0) {
        pbVar9 = (byte *)0xffffffff;
        if (param_2 != 2) {
          pbVar9 = (byte *)0x0;
        }
      }
      else if (uVar8 < 0x3a) {
        uVar7 = (uint)param_3[1];
        pbVar9 = (byte *)(uVar8 - 0x30);
        iVar2 = 0;
        if (uVar7 < 0x3a) goto LAB_0cb8a3ea;
      }
      else {
        pbVar9 = (byte *)0x0;
      }
    }
  }
  else {
    auStack_21[0] = 0;
    iVar2 = FUN_0cb5fd54(iVar2 + 0x10,0,1,auStack_21);
    if (param_3 != (byte *)0x0) {
      uVar8 = (uint)*param_3;
      if (uVar8 == 0) {
        pbVar9 = (byte *)0xffffffff;
        if (param_2 != 2) {
          pbVar9 = (byte *)0x0;
        }
      }
      else {
        pbVar9 = (byte *)0x0;
        if (uVar8 < 0x3a) {
          uVar7 = (uint)param_3[1];
          pbVar9 = (byte *)(uVar8 - 0x30);
          if (uVar7 < 0x3a) {
LAB_0cb8a3ea:
            pbVar9 = (byte *)((uVar7 - 0x30) + (int)pbVar9 * 10);
            if (param_3[2] < 0x3a) {
              pbVar9 = (byte *)((param_3[2] - 0x30) + (int)pbVar9 * 10);
              if (param_3[3] < 0x3a) {
                pbVar9 = (byte *)((param_3[3] - 0x30) + (int)pbVar9 * 10);
                if (param_3[4] < 0x3a) {
                  pbVar9 = (byte *)((param_3[4] - 0x30) + (int)pbVar9 * 10);
                  if (param_3[5] < 0x3a) {
                    pbVar9 = (byte *)((param_3[5] - 0x30) + (int)pbVar9 * 10);
                  }
                }
              }
            }
          }
        }
      }
    }
    if (iVar2 != 0) {
      puVar10 = *(undefined1 **)(iVar2 + 8);
      goto LAB_0cb8a43e;
    }
  }
  puVar5 = (undefined1 *)FUN_0cb5fbec(0xc);
  puVar10 = (undefined1 *)FUN_0cbb5f3c(0x3c);
  func_0x0cbbb510(puVar10,0,0x3c);
  *puVar5 = 0;
  *(undefined1 **)(puVar5 + 8) = puVar10;
  FUN_0cb5fc0c(puVar1 + 4,puVar5);
  puVar10[1] = 5;
  if (pcRam2014f7fc != (code *)0x0) {
    (*pcRam2014f7fc)(puVar1);
  }
LAB_0cb8a43e:
  *puVar10 = (char)param_2;
  *(undefined4 *)(puVar10 + 8) = *puVar1;
  *(undefined2 *)(puVar10 + 0xc) = *(undefined2 *)(puVar1 + 1);
  if (param_2 == 2) {
    uVar6 = 0;
  }
  else if (param_2 == 3) {
    uVar6 = 1;
  }
  else {
    uVar6 = 3;
  }
  puVar10[0x14] = uVar6;
  *(byte **)(puVar10 + 0x18) = pbVar9;
  (*pcRam2014f848)();
  piVar3 = (int *)FUN_0cbb5f3c(4);
  *piVar3 = (int)puVar1;
  uVar4 = FUN_0cb862a8(31000,0xcb88d05,piVar3,0x2cd7353c);
  *(undefined4 *)(puVar10 + 4) = uVar4;
  return 1;
}


