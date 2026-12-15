// FUN_0c6a8750 @ 0xc6a8750  (thumb)

undefined4 FUN_0c6a8750(undefined4 *param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  if (param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  iVar13 = 0;
  *param_2 = 0;
  if ((param_1 == (undefined4 *)0x0) ||
     (puVar10 = (undefined1 *)*param_1, puVar10 == (undefined1 *)0x0)) {
    return 0xffffffea;
  }
  iVar3 = ps_record_2(1,0x10);
  if (iVar3 == 0) {
LAB_0c6a8946:
    uVar4 = 0xfffffff4;
  }
  else {
    *(undefined1 *)(iVar3 + 4) = puVar10[0x10];
    *(undefined1 *)(iVar3 + 5) = puVar10[0x11];
    *(undefined1 *)(iVar3 + 6) = *puVar10;
    cVar1 = puVar10[1];
    *(char *)(iVar3 + 0xc) = cVar1;
    if (cVar1 != '\0') {
      iVar5 = ps_record_2(cVar1,0xc);
      *(int *)(iVar3 + 8) = iVar5;
      if (iVar5 == 0) {
LAB_0c6a8940:
        FUN_0ca57f88(iVar3);
        goto LAB_0c6a8946;
      }
      if (puVar10[1] != '\0') {
LAB_0c6a87da:
        iVar14 = *(int *)(puVar10 + 4) + iVar13 * 0x14;
        iVar11 = iVar5 + iVar13 * 0xc;
        if (*(int *)(*(int *)(puVar10 + 4) + iVar13 * 0x14) != 0) {
          iVar6 = FUN_0ca4e878();
          *(int *)(iVar5 + iVar13 * 0xc) = iVar6;
          if (iVar6 != 0) goto LAB_0c6a8800;
LAB_0c6a892c:
          if ((*(int *)(iVar3 + 8) != 0) && (*(char *)(iVar3 + 0xc) != '\0')) {
            FUN_0c6a8644(iVar3);
          }
          goto LAB_0c6a8940;
        }
LAB_0c6a8800:
        *(undefined1 *)(iVar11 + 4) = *(undefined1 *)(iVar14 + 4);
        *(undefined1 *)(iVar11 + 5) = *(undefined1 *)(iVar14 + 5);
        *(ushort *)(iVar11 + 6) = (ushort)*(byte *)(iVar14 + 0xc);
        if ((*(char *)(iVar14 + 0xc) != '\0') && (*(int *)(iVar14 + 0x10) != 0)) {
          iVar5 = ps_record_2(*(char *)(iVar14 + 0xc),0x18);
          *(int *)(iVar11 + 8) = iVar5;
          if (iVar5 == 0) goto LAB_0c6a892c;
          if (*(char *)(iVar14 + 0xc) != '\0') {
            uVar15 = 0;
            do {
              iVar6 = *(int *)(iVar14 + 0x10) + uVar15 * 0x18;
              *(undefined4 *)(iVar5 + uVar15 * 0x18) =
                   *(undefined4 *)(*(int *)(iVar14 + 0x10) + uVar15 * 0x18);
              iVar5 = iVar5 + uVar15 * 0x18;
              *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
              *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
              *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
              *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar6 + 0xc);
              sVar2 = *(short *)(iVar6 + 0xe);
              *(short *)(iVar5 + 0xe) = sVar2;
              if ((sVar2 != 0) && (*(int *)(iVar6 + 0x14) != 0)) {
                iVar7 = ps_record_2(sVar2,0xc);
                *(int *)(iVar5 + 0x14) = iVar7;
                if ((iVar7 != 0) && (*(short *)(iVar6 + 0xe) != 0)) {
                  iVar9 = 0;
                  uVar12 = 0;
                  iVar7 = *(int *)(iVar6 + 0x14);
LAB_0c6a8896:
                  iVar8 = iVar7 + iVar9;
                  if (*(int *)(iVar7 + iVar9) == 0) goto LAB_0c6a88ac;
                  do {
                    iVar7 = *(int *)(iVar5 + 0x14);
                    uVar4 = FUN_0ca4e878();
                    *(undefined4 *)(iVar7 + iVar9) = uVar4;
                    iVar7 = *(int *)(iVar6 + 0x14);
                    iVar8 = iVar7 + iVar9;
LAB_0c6a88ac:
                    iVar8 = *(int *)(iVar8 + 4);
                    while( true ) {
                      if (iVar8 == 0) {
                        uVar12 = uVar12 + 1;
                        iVar9 = iVar9 + 0xc;
                        if (*(ushort *)(iVar6 + 0xe) <= uVar12) goto LAB_0c6a88f0;
                        goto LAB_0c6a8896;
                      }
                      uVar12 = uVar12 + 1;
                      iVar7 = *(int *)(iVar5 + 0x14) + iVar9;
                      uVar4 = FUN_0ca4e878();
                      iVar9 = iVar9 + 0xc;
                      *(undefined4 *)(iVar7 + 4) = uVar4;
                      if (*(ushort *)(iVar6 + 0xe) <= uVar12) goto LAB_0c6a88f0;
                      iVar7 = *(int *)(iVar6 + 0x14);
                      if (*(int *)(iVar7 + iVar9) != 0) break;
                      iVar8 = *(int *)(iVar7 + iVar9 + 4);
                    }
                  } while( true );
                }
              }
LAB_0c6a88f0:
              uVar15 = uVar15 + 1;
              if ((uint)*(byte *)(iVar14 + 0xc) <= (uVar15 & 0xff)) goto LAB_0c6a8906;
              iVar5 = *(int *)(iVar11 + 8);
            } while( true );
          }
        }
        if ((iVar13 + 1U & 0xff) < (uint)(byte)puVar10[1]) goto LAB_0c6a87d6;
      }
    }
LAB_0c6a8798:
    uVar4 = 0;
    *param_2 = iVar3;
  }
  return uVar4;
LAB_0c6a8906:
  if ((uint)(byte)puVar10[1] <= (iVar13 + 1U & 0xff)) goto LAB_0c6a8798;
LAB_0c6a87d6:
  iVar13 = iVar13 + 1;
  iVar5 = *(int *)(iVar3 + 8);
  goto LAB_0c6a87da;
}


