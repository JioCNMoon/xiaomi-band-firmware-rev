// FUN_0c3c1af8 @ 0xc3c1af8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c1af8(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  ushort uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar7 = *(int *)(param_3 + 0x58);
  if (iVar7 == 0) {
    FUN_0c130d20(3,_totalBytesExpectedToSend,0x2cb794c0);
  }
  else {
    if (param_1 == 0) {
      FUN_0c130d20(7,_offProgressUpdate,0x2cb794c0);
      uVar1 = uRam2cd113b8;
      *(undefined2 *)(*(int *)(param_3 + 0x58) + 0x198) = *param_2;
      *(undefined2 *)(*(int *)(param_3 + 0x58) + 0x19a) = param_2[1];
      *(undefined4 *)(*(int *)(param_3 + 0x58) + 0x1a0) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(*(int *)(param_3 + 0x58) + 0x1a8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(*(int *)(param_3 + 0x58) + 0x1a4) = *(undefined4 *)(param_2 + 6);
      *(undefined2 *)(*(int *)(param_3 + 0x58) + 0x19c) = param_2[2];
      FUN_0c2297a0(*(undefined4 *)(*(int *)(param_3 + 0x58) + 0xc0),*(int *)(param_3 + 0x58) + 400,
                   uVar1);
      iVar7 = *(int *)(param_3 + 0x58);
      FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x1a8));
      FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x1a0));
      FUN_0c130d20(6,_totalBytesSent,0x2cb794c0);
      *(undefined1 *)(*(int *)(param_3 + 0x58) + 0x1ac) = 0;
      *(undefined4 *)(*(int *)(param_3 + 0x58) + 0x1b0) = 0;
      return;
    }
    if (param_1 == 1) {
      if (*(int *)(iVar7 + 0xe4) != 0) {
        FUN_0c130d20(3,0x2cb7b60c,0x2cb794c0);
        iVar7 = *(int *)(param_3 + 0x58);
      }
      *(undefined2 **)(iVar7 + 0xe4) = param_2;
      FUN_0c130d20(6,0x2cb7b620,0x2cb794c0,
                   *(undefined2 *)(*(int *)(*(int *)(param_3 + 0x58) + 0xe4) + 2));
      iVar7 = *(int *)(param_3 + 0x58);
      puVar10 = *(undefined4 **)(*(int *)(iVar7 + 0xe4) + 4);
      if (puVar10 != (undefined4 *)0x0) {
        if (*(short *)(*(int *)(iVar7 + 0xe4) + 2) != 0) {
          uVar9 = 0;
          do {
            if (puVar10 == (undefined4 *)0x0) {
              FUN_0c130d20(6,0x2cb7b658,0x2cb794c0);
              iVar7 = *(int *)(param_3 + 0x58);
              iVar2 = *(int *)(iVar7 + 0xe4);
            }
            else {
              uVar5 = *(uint *)(iVar7 + 0x1c0);
              uVar3 = *(uint *)(iVar7 + 0x1c4);
              iVar2 = *(int *)(iVar7 + 0x1c8);
              if (uVar3 < iVar2 + uVar5) {
                uVar5 = (uVar3 + 1) - iVar2;
              }
              else {
                if (uVar3 != 0xffffffff) {
                  iVar2 = (uVar3 + 1) - uVar5;
                }
                else {
                  uVar5 = -iVar2;
                  iVar2 = 0;
                }
                if (uVar3 != 0xffffffff) {
                  *(int *)(iVar7 + 0x1c8) = iVar2;
                }
              }
              if (3 < uVar5) {
                FUN_0c130d20(6,0x2cb7b630,0x2cb794c0,puVar10[1],*puVar10);
              }
              iVar7 = *(int *)(param_3 + 0x58);
              uVar5 = *(int *)(iVar7 + 0x1c4) + 1;
              *(uint *)(iVar7 + 0x1c4) = uVar5;
              puVar11 = (undefined4 *)
                        (*(int *)(iVar7 + 0x1bc) +
                        (uVar5 - *(uint *)(iVar7 + 0x1c0) * (uVar5 / *(uint *)(iVar7 + 0x1c0))) *
                        0x20);
              if (puVar11 != (undefined4 *)0x0) {
                uVar4 = puVar10[1];
                uVar6 = puVar10[2];
                uVar8 = puVar10[3];
                *puVar11 = *puVar10;
                puVar11[1] = uVar4;
                puVar11[2] = uVar6;
                puVar11[3] = uVar8;
                uVar4 = puVar10[5];
                uVar6 = puVar10[6];
                uVar8 = puVar10[7];
                puVar11[4] = puVar10[4];
                puVar11[5] = uVar4;
                puVar11[6] = uVar6;
                puVar11[7] = uVar8;
              }
              iVar7 = *(int *)(param_3 + 0x58);
              iVar2 = *(int *)(iVar7 + 0xe4);
              if (*(undefined4 **)(iVar2 + 8) != puVar10) {
                puVar10 = (undefined4 *)puVar10[7];
              }
            }
            uVar9 = uVar9 + 1 & 0xff;
          } while (uVar9 < *(ushort *)(iVar2 + 2));
        }
        subscribeEvent(param_3);
        return;
      }
      FUN_0c130d20(6,0x2cb7b674,0x2cb794c0);
      *(undefined4 *)(*(int *)(param_3 + 0x58) + 0xe4) = 0;
    }
  }
  return;
}


