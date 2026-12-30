// FUN_0c10da54 @ 0xc10da54  (thumb)

int FUN_0c10da54(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 uVar6;
  short sVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  code *pcVar11;
  undefined1 *puStack_30;
  
  piVar9 = *(int **)(param_1[4] + 0x18);
  iVar2 = lv_cache_entry_dec_ref(piVar9 + 4);
  if (-1 < iVar2) {
    puVar3 = (undefined1 *)screen_init(0x28);
    if (puVar3 != (undefined1 *)0x0) {
      if (((piVar9 == (int *)0x0) || (*piVar9 == 0)) || (*(int *)(*piVar9 + 0x10) == 0)) {
        FUN_0c124180(0x2cb26e6c,900,0);
      }
      else {
        puStack_30 = puVar3 + 8;
        *(undefined4 *)(puVar3 + 8) = *param_1;
        iVar10 = *piVar9;
        *(int *)(puVar3 + 0x18) = iVar10;
        iVar2 = piVar9[1];
        if ((iVar2 == 0) || (iVar4 = func_0x0c4c85b0(iVar2), iVar4 == 0)) {
          pcVar5 = param_2;
          if (param_2 == (char *)0x0) goto LAB_0c10db3a;
        }
        else {
          iVar2 = FUN_0c130c48(iVar2,param_2);
          if (iVar2 != 0) goto LAB_0c10dbba;
          pcVar5 = param_2 + iVar4;
          cVar1 = param_2[iVar4];
          while (cVar1 == '/') {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
        }
        puVar8 = *(undefined4 **)(iVar10 + 0x10);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c10dba2;
        pcVar11 = (code *)*puVar8;
        if ((pcVar11 != (code *)0x0) &&
           (iVar2 = (*pcVar11)(puStack_30,pcVar5,param_3,param_4), -1 < iVar2)) {
          uVar6 = 0;
          goto LAB_0c10dadc;
        }
      }
LAB_0c10db3a:
      *(undefined4 *)(puVar3 + 8) = *param_1;
      iVar10 = piVar9[2];
      *(int *)(puVar3 + 0x18) = iVar10;
      iVar2 = piVar9[3];
      if (iVar2 == 0) goto LAB_0c10db58;
      do {
        iVar4 = func_0x0c4c85b0(iVar2);
        if (iVar4 == 0) {
LAB_0c10db58:
          if (param_2 == (char *)0x0) {
LAB_0c10dbd6:
            iVar2 = -2;
            goto LAB_0c10daf4;
          }
        }
        else {
          iVar2 = FUN_0c130c48(iVar2,param_2);
          if (iVar2 != 0) goto LAB_0c10dbd6;
          param_2 = param_2 + iVar4;
          cVar1 = *param_2;
          while (cVar1 == '/') {
            param_2 = param_2 + 1;
            cVar1 = *param_2;
          }
        }
        do {
          if (*(undefined4 **)(iVar10 + 0x10) == (undefined4 *)0x0) {
LAB_0c10dba2:
            FUN_0c124180(0x2cb26e6c,0x19e,0);
          }
          else {
            pcVar11 = (code *)**(undefined4 **)(iVar10 + 0x10);
            if (pcVar11 == (code *)0x0) {
              iVar2 = -0x26;
              goto LAB_0c10daf4;
            }
            iVar2 = (*pcVar11)(puStack_30,param_2,param_3,param_4);
            if (iVar2 < 0) goto LAB_0c10daf4;
            uVar6 = 1;
LAB_0c10dadc:
            *puVar3 = uVar6;
            sVar7 = (short)piVar9[8] + 1;
            *(short *)(piVar9 + 8) = sVar7;
            if (0 < sVar7) {
              iVar2 = 0;
              param_1[5] = puVar3;
              goto LAB_0c10daf4;
            }
          }
          FUN_0c124180(0x2cb26e6c,0x3a9,0);
LAB_0c10dbba:
          *(undefined4 *)(puVar3 + 8) = *param_1;
          iVar10 = piVar9[2];
          *(int *)(puVar3 + 0x18) = iVar10;
          iVar2 = piVar9[3];
        } while (iVar2 == 0);
      } while( true );
    }
    iVar2 = -0xc;
LAB_0c10daf4:
    FUN_0c12697c(piVar9 + 4);
  }
  return iVar2;
}


