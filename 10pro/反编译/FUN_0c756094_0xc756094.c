// FUN_0c756094 @ 0xc756094  (thumb)

undefined4 FUN_0c756094(undefined4 param_1,int param_2,byte *param_3)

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
  
  puVar1 = (undefined4 *)FUN_0c754fd0();
  if (puVar1 == (undefined4 *)0x0) {
    return 3;
  }
  iVar2 = FUN_0c72abf0(0x2013c134,puVar1);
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
        if (uVar7 < 0x3a) goto LAB_0c7560e2;
      }
      else {
        pbVar9 = (byte *)0x0;
      }
    }
  }
  else {
    auStack_21[0] = 0;
    iVar2 = FUN_0c72ad7c(iVar2 + 0x10,0,1,auStack_21);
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
LAB_0c7560e2:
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
      goto LAB_0c756136;
    }
  }
  puVar5 = (undefined1 *)FUN_0c72ac14(0xc);
  puVar10 = (undefined1 *)ctrl_data_init(0x3c);
  func_0x0c4c8980(puVar10,0,0x3c);
  *puVar5 = 0;
  *(undefined1 **)(puVar5 + 8) = puVar10;
  FUN_0c72ac34(puVar1 + 4,puVar5);
  puVar10[1] = 5;
  if (pcRam2013c164 != (code *)0x0) {
    (*pcRam2013c164)(puVar1);
  }
LAB_0c756136:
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
  (*pcRam2013c1ac)();
  piVar3 = (int *)ctrl_data_init(4);
  *piVar3 = (int)puVar1;
  uVar4 = FUN_0c7520e4(31000,&UNK_0c814a35,piVar3,0x2cc8160c);
  *(undefined4 *)(puVar10 + 4) = uVar4;
  return 1;
}


