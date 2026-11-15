//  @ 0xc337d1c  (thumb)

void FUN_0c337d1c(undefined4 param_1,undefined4 param_2,int param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  ushort uVar4;
  undefined1 *puVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar8 = (uint)(param_3 << 0x10) >> 0x18;
  FUN_0c33103c(uVar8,&uStack_24,&iStack_28);
  if (iStack_28 != 0) {
    psVar6 = *(short **)(iStack_28 + 8);
    if ((uint)(param_3 << 8) >> 0x18 == 2) {
      if (1 < (byte)((char)param_4[1] + 0x3dU)) {
        func_0x0c30e9ca(iStack_28 + 8);
        if ((psVar6[1] & 7U) == 2) {
          *(short **)(iStack_28 + 0x10) = psVar6;
        }
        iVar7 = FUN_0c337bfc(uVar8,param_1,iStack_28);
        if (iVar7 == 0) goto LAB_0c337d7c;
      }
      FUN_0c335f3c(uStack_24,(char)param_4[1]);
    }
    else if ((psVar6 != (short *)0x0) && (*psVar6 == *param_4)) {
      uVar8 = (uint)(ushort)psVar6[1];
      if ((uVar8 & 7) == 2) {
        iVar7 = *(int *)(iStack_28 + 0x20);
        if ((int)(uVar8 << 0x1c) < 0) {
          iVar2 = func_0x0c06674e((int)psVar6 + 7,0x2c6f7ffc,0xc);
          if ((iVar2 != 0) || (iVar2 = func_0x0c06674e((int)psVar6 + 0x15,0x2c6f800a,2), iVar2 != 0)
             ) goto LAB_0c337d7c;
          sVar1 = *(short *)((int)psVar6 + 0x13);
        }
        else {
          sVar1 = *(short *)((int)psVar6 + 7);
        }
        if (sVar1 == 0x2a4a) {
          if (3 < (ushort)param_4[1]) {
            *(undefined2 *)(iVar7 + 10) = *(undefined2 *)((int)param_4 + 7);
            *(undefined1 *)(iVar7 + 0xd) = *(undefined1 *)((int)param_4 + 9);
            uVar4 = (ushort)*(byte *)(param_4 + 5);
            bVar9 = (int)((uint)*(byte *)(param_4 + 5) << 0x1f) < 0;
            if (bVar9) {
              uVar4 = *(ushort *)(iVar7 + 2) | 0x20;
            }
            if (bVar9) {
              *(ushort *)(iVar7 + 2) = uVar4;
            }
            if ((int)((uint)*(byte *)(param_4 + 5) << 0x1e) < 0) {
              *(ushort *)(iVar7 + 2) = *(ushort *)(iVar7 + 2) | 0x100;
            }
          }
        }
        else if (sVar1 == 0x2a4b) {
          if (*(ushort *)(iStack_28 + 6) < (ushort)param_4[1]) {
            param_4[1] = *(ushort *)(iStack_28 + 6);
          }
          if (param_4[1] != 0) {
            func_0x0c4349f0(iVar7 + 0x18 + (uint)*(ushort *)(iVar7 + 0x16),(int)param_4 + 7);
            *(short *)(iStack_28 + 6) = *(short *)(iStack_28 + 6) - param_4[1];
            *(short *)(iVar7 + 0x16) = *(short *)(iVar7 + 0x16) + param_4[1];
          }
        }
      }
      else if (1 < (ushort)param_4[1]) {
        if ((int)(uVar8 << 0x1c) < 0) {
          iVar7 = func_0x0c06674e(psVar6 + 2,0x2c6f7ffc,0xc);
          if (iVar7 == 0) {
            iVar7 = func_0x0c06674e(psVar6 + 9,0x2c6f800a,2);
            if (iVar7 == 0) {
              sVar1 = psVar6[8];
            }
            else {
              sVar1 = 0;
            }
          }
          else {
            sVar1 = 0;
          }
        }
        else {
          sVar1 = psVar6[2];
        }
        puVar5 = (undefined1 *)(iStack_28 + 0x34);
        puVar3 = puVar5 + (uint)*(ushort *)(iStack_28 + 0x32) * 8;
        for (; puVar5 < puVar3; puVar5 = puVar5 + 8) {
          if (*(short *)(puVar5 + 2) == *(short *)(*(int *)(iStack_28 + 0x10) + 4)) {
            if (sVar1 == 0x2902) {
              *(undefined2 *)(puVar5 + 4) = *(undefined2 *)((int)param_4 + 7);
            }
            else if (sVar1 == 0x2908) {
              *puVar5 = *(undefined1 *)((int)param_4 + 7);
              puVar5[1] = (char)param_4[4];
            }
            break;
          }
        }
      }
    }
  }
LAB_0c337d7c:
  func_0x0c070790(param_4);
  return;
}


