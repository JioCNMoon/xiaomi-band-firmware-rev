// FUN_0c0f8d56 @ 0xc0f8d56  (thumb)

void FUN_0c0f8d56(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar6;
  
  bVar1 = *(byte *)(param_4 + 0x2d0);
  if (bVar1 != 0) {
    uVar8 = 0;
    uVar10 = *(undefined4 *)(param_1 + 0x2c);
    do {
      iVar9 = 0;
      do {
        while( true ) {
          iVar3 = FUN_0c145910(uVar10,param_2);
          if (iVar3 == 0) {
            return;
          }
          if (*(int *)(iVar3 + 8) == 0) {
            return;
          }
          if (param_1 != iVar3) {
            return;
          }
          uVar7 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar7 = getBasePriority();
          }
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(0x80);
          }
          iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 8) + 0x2d4) + uVar8 * 4) + iVar9;
          if (*(int *)(iVar3 + 0x10) != 0) break;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(uVar7 & 0xff);
          }
          iVar9 = iVar9 + 0x20;
          param_2 = 0;
          if (iVar9 == 0x100) goto LAB_0c0f8de0;
        }
        uVar7 = uVar7 & 0xff;
        if (*(int *)(iVar3 + 4) == 0) {
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(uVar7);
          }
          param_2 = 0;
        }
        else {
          iVar5 = *(int *)(iVar3 + 4) + 1;
          *(int *)(iVar3 + 4) = iVar5;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            setBasePriority(uVar7);
          }
          FUN_0c112a3c(iVar3,iVar5,uVar7);
          uVar11 = FUN_0c145910(uVar10);
          param_2 = (uint)((ulonglong)uVar11 >> 0x20);
          iVar5 = (int)uVar11;
          if (((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && (param_1 == iVar5)) {
            bVar4 = 0;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              uVar6 = getBasePriority();
              bVar4 = (byte)uVar6;
            }
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              setBasePriority(0x80);
            }
            param_2 = (uint)bVar4;
            iVar5 = *(int *)(iVar3 + 4) + -1;
            *(int *)(iVar3 + 4) = iVar5;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              setBasePriority(param_2);
            }
            if (iVar5 == 0) {
              uVar11 = FUN_0c10ec54(iVar3,param_2,0,0x80);
              param_2 = (uint)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 < 0) {
                FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
                param_2 = extraout_r1;
              }
            }
          }
        }
        iVar9 = iVar9 + 0x20;
      } while (iVar9 != 0x100);
LAB_0c0f8de0:
      uVar8 = uVar8 + 1;
    } while (uVar8 != bVar1);
  }
  return;
}


