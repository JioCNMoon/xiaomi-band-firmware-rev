// FUN_0ca253e0 @ 0xca253e0  (thumb)

undefined1 * FUN_0ca253e0(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  short sVar9;
  int *piVar10;
  uint *puVar11;
  code *pcVar12;
  bool bVar13;
  
  piVar10 = *(int **)(param_1[4] + 0x20);
  puVar11 = (uint *)(piVar10 + 4);
  bVar13 = *puVar11 == 0x7fffffff;
  iVar7 = param_3;
  if (bVar13) {
    bVar2 = (bool)hasExclusiveAccess(puVar11);
    iVar7 = 1;
    if (bVar2) {
      iVar7 = 0;
      *puVar11 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar13) {
    bVar13 = iVar7 == 0;
  }
  while ((!bVar13 && (puVar5 = (undefined1 *)FUN_0ca67ca8(puVar11), (int)puVar5 < 0))) {
    if ((puVar5 != (undefined1 *)0xfffffffc) && (puVar5 != (undefined1 *)0xffffff83)) {
      return puVar5;
    }
    bVar13 = *puVar11 == 0x7fffffff;
    if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar11), bVar13)) {
      *puVar11 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  puVar3 = (undefined1 *)FUN_0ca58054(0x28);
  puVar5 = puVar3;
  if (puVar3 != (undefined1 *)0x0) {
    if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (*(int *)(*piVar10 + 0x14) != 0)) {
      *(undefined4 *)(puVar3 + 8) = *param_1;
      *(int *)(puVar3 + 0x18) = *piVar10;
      iVar7 = piVar10[1];
      if ((iVar7 == 0) ||
         (puVar4 = (undefined1 *)func_0x0cbbb1f8(iVar7), puVar5 = puVar4, (int)puVar4 < 1)) {
        pcVar6 = param_2;
        if (param_2 == (char *)0x0) goto LAB_0ca25592;
      }
      else {
        puVar5 = (undefined1 *)FUN_0ca4eea8(iVar7,param_2);
        if (puVar5 != (undefined1 *)0x0) {
          *(undefined4 *)(puVar3 + 8) = *param_1;
          *(int *)(puVar3 + 0x18) = piVar10[2];
          iVar7 = piVar10[3];
          if (iVar7 == 0) goto LAB_0ca25556;
          puVar5 = (undefined1 *)func_0x0cbbb1f8(iVar7);
          puVar4 = puVar5;
          if ((int)puVar5 < 1) goto LAB_0ca25556;
          goto LAB_0ca25534;
        }
        pcVar6 = param_2 + (int)puVar4;
        cVar1 = param_2[(int)puVar4];
        while (cVar1 == '/') {
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
        }
      }
      if (*(undefined4 **)(*(int *)(puVar3 + 0x18) + 0x14) == (undefined4 *)0x0) goto LAB_0ca2557a;
      pcVar12 = (code *)**(undefined4 **)(*(int *)(puVar3 + 0x18) + 0x14);
      if ((pcVar12 == (code *)0x0) ||
         (puVar5 = (undefined1 *)(*pcVar12)(puVar3 + 8,pcVar6,param_3,param_4), (int)puVar5 < 0)) {
        *(undefined4 *)(puVar3 + 8) = *param_1;
        *(int *)(puVar3 + 0x18) = piVar10[2];
        iVar7 = piVar10[3];
        if (iVar7 == 0) goto LAB_0ca25556;
        goto LAB_0ca25502;
      }
      uVar8 = 0;
LAB_0ca254a4:
      *puVar3 = uVar8;
      sVar9 = (short)piVar10[8] + 1;
      *(short *)(piVar10 + 8) = sVar9;
      if (sVar9 < 1) {
        do {
          puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccf9c68,0x46b,0);
LAB_0ca25592:
          *(undefined4 *)(puVar3 + 8) = *param_1;
          *(int *)(puVar3 + 0x18) = piVar10[2];
          iVar7 = piVar10[3];
          if (iVar7 == 0) {
LAB_0ca25512:
            puVar4 = (undefined1 *)0xfffffffe;
            goto LAB_0ca254b8;
          }
LAB_0ca25502:
          puVar5 = (undefined1 *)func_0x0cbbb1f8(iVar7);
          puVar4 = puVar5;
          if ((int)puVar5 < 1) {
            if (param_2 == (char *)0x0) goto LAB_0ca25512;
          }
          else {
LAB_0ca25534:
            puVar5 = (undefined1 *)FUN_0ca4eea8(iVar7,param_2);
            if (puVar5 != (undefined1 *)0x0) goto LAB_0ca25512;
            param_2 = param_2 + (int)puVar4;
            cVar1 = *param_2;
            while (cVar1 == '/') {
              param_2 = param_2 + 1;
              cVar1 = *param_2;
            }
          }
LAB_0ca25556:
          if (*(undefined4 **)(*(int *)(puVar3 + 0x18) + 0x14) != (undefined4 *)0x0)
          goto code_r0x0ca2555c;
LAB_0ca2557a:
          FUN_0ca3dfe4(0x2ccf9c68,0x1c7,0);
        } while( true );
      }
      param_1[5] = puVar3;
      puVar4 = (undefined1 *)0x0;
      goto LAB_0ca254b8;
    }
    puVar5 = (undefined1 *)FUN_0ca3dfe4(0x2ccf9c68,0x446,0);
  }
  puVar4 = (undefined1 *)0xfffffff4;
LAB_0ca254b8:
  ExclusiveAccess(puVar11);
  bVar13 = *puVar11 != (*puVar11 & 0x7fffffff);
  if (!bVar13) {
    *puVar11 = 0x7fffffff;
    puVar5 = (undefined1 *)0x0;
  }
  if (bVar13 || puVar5 != (undefined1 *)0x0) {
    FUN_0ca67ffc(puVar11);
  }
  return puVar4;
code_r0x0ca2555c:
  pcVar12 = (code *)**(undefined4 **)(*(int *)(puVar3 + 0x18) + 0x14);
  if (pcVar12 == (code *)0x0) {
    puVar4 = (undefined1 *)0xffffffda;
    goto LAB_0ca254b8;
  }
  puVar5 = (undefined1 *)(*pcVar12)(puVar3 + 8,param_2,param_3,param_4);
  puVar4 = puVar5;
  if ((int)puVar5 < 0) goto LAB_0ca254b8;
  uVar8 = 1;
  goto LAB_0ca254a4;
}


