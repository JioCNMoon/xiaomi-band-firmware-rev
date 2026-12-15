// FUN_0c9eeff8 @ 0xc9eeff8  (thumb)

void FUN_0c9eeff8(uint param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined1 uStack_128;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 uStack_125;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined1 uStack_113;
  undefined1 auStack_112 [238];
  
  if (0 < *(int *)(param_1 * 4 + 0x2012d7b0)) {
    if ((-1 < (int)((*(uint *)((param_2 >> 5) * 4 + 0x2012d86c) >> (param_2 & 0x1f)) << 0x1f)) &&
       (piVar10 = (int *)0x200ee200, iRam200ee200 != 0)) {
      iVar4 = (param_1 >> 5) * 4;
      uVar5 = 1 << (param_1 & 0x1f);
      uVar6 = 1 << (param_2 & 0x1f);
      iVar3 = (param_2 >> 5) + 4;
      if (param_5 != 0) {
        iVar9 = iRam200ee200;
        do {
          while ((((*(int *)(iVar9 + 8) << 0x1f < 0 || ((uVar5 & *(uint *)(iVar9 + iVar4 + 8)) != 0)
                   ) || ((*(uint *)(iVar9 + iVar3 * 4 + 4) & uVar6) != 0)) ||
                 (*(byte *)(iVar9 + 0x10) < param_3))) {
LAB_0c9ef092:
            piVar10 = piVar10 + 1;
            iVar9 = *piVar10;
            if (iVar9 == 0) {
              return;
            }
          }
          uVar7 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar7 = getCurrentExceptionNumber();
            uVar7 = uVar7 & 0x1f;
          }
          if (uVar7 == 0) {
            piVar8 = *(int **)(iVar9 + 0x38);
            pcVar11 = (code *)piVar8[4];
            iVar2 = iRam200b8060;
          }
          else {
            piVar8 = *(int **)(iVar9 + 0x38);
            pcVar11 = (code *)piVar8[4];
            iVar2 = iRam200b9284;
          }
          if (pcVar11 != (code *)0x0) {
            (*pcVar11)(iVar9,param_1,param_2,param_3,param_4,param_5,param_6);
            goto LAB_0c9ef092;
          }
          if (*piVar8 == 0) goto LAB_0c9ef092;
          uStack_125 = 0;
          uVar7 = param_6 + 0x16;
          if (0xfd < uVar7) {
            uVar7 = 0xfe;
          }
          uStack_128 = (undefined1)uVar7;
          if (iVar2 == 0) {
            uStack_126 = 100;
            uStack_124 = 0;
          }
          else {
            uStack_126 = *(undefined1 *)(iVar2 + 0x38);
            uStack_124 = *(undefined4 *)(iVar2 + 0x34);
          }
          uStack_127 = (char)param_1;
          uVar12 = FUN_0ca45da4();
          uStack_118 = param_4;
          uStack_114 = (char)param_2;
          uStack_113 = (char)param_3;
          uStack_120 = uVar12;
          func_0x0cbbb388(auStack_112,param_5,uVar7 - 0x16);
          (*(code *)**(undefined4 **)(iVar9 + 0x38))(iVar9,&uStack_128,uVar7,0);
          piVar10 = piVar10 + 1;
          iVar9 = *piVar10;
          if (iVar9 == 0) {
            return;
          }
        } while( true );
      }
      iVar9 = iRam200ee200;
      do {
        if (((-1 < *(int *)(iVar9 + 8) << 0x1f) && ((uVar5 & *(uint *)(iVar9 + iVar4 + 8)) == 0)) &&
           (((*(uint *)(iVar9 + iVar3 * 4 + 4) & uVar6) == 0 && (param_3 <= *(byte *)(iVar9 + 0x10))
            ))) {
          uVar7 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar7 = getCurrentExceptionNumber();
            uVar7 = uVar7 & 0x1f;
          }
          if (uVar7 == 0) {
            piVar8 = *(int **)(iVar9 + 0x38);
            pcVar11 = (code *)piVar8[4];
            iVar2 = iRam200b8060;
          }
          else {
            piVar8 = *(int **)(iVar9 + 0x38);
            pcVar11 = (code *)piVar8[4];
            iVar2 = iRam200b9284;
          }
          if (pcVar11 == (code *)0x0) {
            if (*piVar8 != 0) {
              uStack_125 = 0;
              uVar7 = param_6 + 0x16;
              if (0xfd < uVar7) {
                uVar7 = 0xfe;
              }
              uStack_128 = (undefined1)uVar7;
              if (iVar2 == 0) {
                uStack_126 = 100;
                uStack_124 = 0;
              }
              else {
                uStack_126 = *(undefined1 *)(iVar2 + 0x38);
                uStack_124 = *(undefined4 *)(iVar2 + 0x34);
              }
              uStack_127 = (char)param_1;
              uVar12 = FUN_0ca45da4();
              uStack_118 = param_4;
              uStack_114 = (char)param_2;
              uStack_113 = (char)param_3;
              uStack_120 = uVar12;
              (*(code *)**(undefined4 **)(iVar9 + 0x38))(iVar9,&uStack_128,uVar7,0);
            }
          }
          else {
            (*pcVar11)(iVar9,param_1,param_2,param_3,param_4,0,param_6);
          }
        }
        piVar10 = piVar10 + 1;
        iVar9 = *piVar10;
      } while (iVar9 != 0);
    }
  }
  return;
}


