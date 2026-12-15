// FUN_0c80b264 @ 0xc80b264  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c80b264(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (iRam20114170 != 0) {
    if (param_1 == 1) {
      iVar9 = iRam20114170 + 0x74;
    }
    else {
      iVar9 = iRam20114170 + 0x68;
    }
    iVar2 = func_0x0c5961e0(iVar9);
    if (iVar2 != 0) {
      if (param_2 != 0) {
        iVar7 = 0;
        do {
          iVar2 = func_0x0c596278(iVar9,iVar2);
          iVar7 = iVar7 + 1;
          if (iVar2 == 0) {
            return;
          }
        } while (param_2 != iVar7);
      }
      if ((-1 < param_3) && (uVar8 = (uint)*(ushort *)(iVar2 + 0x30), param_3 < (int)uVar8)) {
        uStack_40 = 0;
        uStack_3c = 0;
        FUN_0ca4fa14(&uStack_40);
        iVar7 = *(int *)(iVar2 + 0x34);
        iVar5 = iVar7 + param_3 * 0xc;
        iVar9 = param_3 * 0xc;
        if (*(char *)(iVar5 + 1) == '\x02') {
          *(undefined1 *)(iVar5 + 1) = 1;
          puVar4 = *(undefined4 **)(iVar2 + 0x34);
          uStack_30 = puVar4[param_3 * 3 + 1];
          uStack_34 = puVar4[param_3 * 3];
          uStack_2c = puVar4[param_3 * 3 + 2];
          if (param_3 != 0) {
            while( true ) {
              puVar6 = (undefined4 *)((int)puVar4 + iVar9);
              iVar7 = iVar9 + -0xc;
              uVar3 = *(undefined4 *)((int)puVar4 + iVar9 + -4);
              *puVar6 = *(undefined4 *)((int)puVar4 + iVar7);
              puVar6[1] = *(undefined4 *)((int)puVar4 + iVar9 + -8);
              puVar6[2] = uVar3;
              if (iVar7 == 0) break;
              puVar4 = *(undefined4 **)(iVar2 + 0x34);
              iVar9 = iVar7;
            }
            puVar4 = *(undefined4 **)(iVar2 + 0x34);
          }
          *puVar4 = uStack_34;
          puVar4[1] = uStack_30;
          puVar4[2] = uStack_2c;
          if (*(char *)(iVar2 + 0x21) != '\x02') {
LAB_0c80b414:
            *(undefined1 *)(iVar2 + 0x22) = 1;
            *(undefined4 *)(iVar2 + 0x28) = uStack_40;
            *(undefined4 *)(iVar2 + 0x2c) = uStack_3c;
            FUN_0c80ab48(iVar2);
            FUN_0c80a2ec(0);
            if (iRam20114170 == 0) {
              return;
            }
            FUN_0c5f5820(iRam20114170,0);
            return;
          }
        }
        else {
          uStack_30 = *(undefined4 *)(iVar5 + 4);
          uStack_2c = *(undefined4 *)(iVar5 + 8);
          iVar10 = 0;
          uStack_34._2_2_ = (undefined2)((uint)*(undefined4 *)(iVar7 + iVar9) >> 0x10);
          uStack_34._0_2_ = CONCAT11(2,(char)*(undefined4 *)(iVar7 + iVar9));
          iVar11 = iVar7;
          do {
            pcVar1 = (char *)(iVar11 + 1);
            iVar11 = iVar11 + 0xc;
            if (*pcVar1 == '\x02') break;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)uVar8);
          if (param_3 < iVar10) {
            if (param_3 < iVar10 + -1) {
              while( true ) {
                puVar4 = (undefined4 *)(iVar7 + iVar9);
                iVar9 = iVar9 + 0xc;
                uVar3 = *(undefined4 *)(iVar7 + iVar9 + 4);
                uVar12 = *(undefined4 *)(iVar7 + iVar9 + 8);
                *puVar4 = *(undefined4 *)(iVar7 + iVar9);
                puVar4[1] = uVar3;
                puVar4[2] = uVar12;
                if (iVar9 == iVar10 * 0xc + -0xc) break;
                iVar7 = *(int *)(iVar2 + 0x34);
              }
              iVar7 = *(int *)(iVar2 + 0x34);
            }
            iVar9 = iVar10 * 0xc + -0xc;
            iVar5 = iVar7 + iVar9;
            *(undefined4 *)(iVar7 + iVar9) = uStack_34;
            *(undefined4 *)(iVar5 + 4) = uStack_30;
            *(undefined4 *)(iVar5 + 8) = uStack_2c;
          }
          else {
            *(undefined1 *)(iVar5 + 1) = 2;
          }
          iVar9 = 0;
          iVar7 = *(int *)(iVar2 + 0x34);
          do {
            pcVar1 = (char *)(iVar7 + 1);
            iVar9 = iVar9 + 1;
            iVar7 = iVar7 + 0xc;
            if (*pcVar1 != '\x02') goto LAB_0c80b414;
          } while (iVar9 < (int)uVar8);
        }
        FUN_0c80b0dc(param_1,param_2,1);
      }
    }
  }
  return;
}


