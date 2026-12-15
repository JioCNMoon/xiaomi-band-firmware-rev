// FUN_0c6a8d18 @ 0xc6a8d18  (thumb)

undefined4 FUN_0c6a8d18(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  ushort uVar14;
  int iVar15;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar11 = 0;
  piVar13 = param_1;
  while( true ) {
    iVar6 = *(int *)(param_3 + 8);
    iVar9 = iVar6 + iVar11 * 0xc;
    bVar1 = *(byte *)(iVar9 + 4);
    *(byte *)(piVar13 + 1) = bVar1;
    bVar8 = *(byte *)(iVar9 + 5);
    if ((7 < *(byte *)(iVar9 + 5)) && (bVar8 = bVar1, 7 < bVar1)) {
      bVar8 = 0;
    }
    *(byte *)((int)piVar13 + 5) = bVar8;
    cVar2 = *(char *)(iVar9 + 6);
    *(char *)(piVar13 + 3) = cVar2;
    if (*(int *)(iVar6 + iVar11 * 0xc) != 0) {
      iVar6 = FUN_0ca4e878();
      *piVar13 = iVar6;
      if (iVar6 == 0) {
        piVar13 = param_1;
        do {
          if (*piVar13 != 0) {
            FUN_0ca57f88();
            *piVar13 = 0;
          }
          if (piVar13[4] == 0) {
            *(undefined1 *)(piVar13 + 3) = 0;
          }
          else {
            FUN_0c6a8178(piVar13[4],(char)piVar13[3]);
            piVar13[4] = 0;
            *(undefined1 *)(piVar13 + 3) = 0;
          }
          piVar13 = piVar13 + 5;
        } while (piVar13 != param_1 + iVar11 * 5 + 5);
        goto LAB_0c6a8ee8;
      }
    }
    if (cVar2 != '\0') break;
LAB_0c6a8d72:
    iVar11 = iVar11 + 1;
    piVar13 = piVar13 + 5;
    if (iVar11 == param_2) {
      return 0;
    }
  }
  iVar6 = ps_record_2(cVar2,0x18);
  piVar13[4] = iVar6;
  if (iVar6 != 0) {
    iVar15 = 0;
    do {
      iVar12 = *(int *)(iVar9 + 8) + iVar15 * 0x18;
      *(undefined4 *)(iVar6 + iVar15 * 0x18) = *(undefined4 *)(*(int *)(iVar9 + 8) + iVar15 * 0x18);
      iVar6 = iVar6 + iVar15 * 0x18;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar12 + 4);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar12 + 0x10);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar12 + 8);
      *(undefined2 *)(iVar6 + 0xc) = *(undefined2 *)(iVar12 + 0xc);
      sVar3 = *(short *)(iVar12 + 0xe);
      *(short *)(iVar6 + 0xe) = sVar3;
      if ((sVar3 != 0) && (*(int *)(iVar12 + 0x14) != 0)) {
        iVar4 = ps_record_2(sVar3,0xc);
        *(int *)(iVar6 + 0x14) = iVar4;
        if (iVar4 == 0) {
          piVar13 = param_1;
          do {
            if (*piVar13 != 0) {
              FUN_0ca57f88();
              *piVar13 = 0;
            }
            if (piVar13[4] == 0) {
              *(undefined1 *)(piVar13 + 3) = 0;
            }
            else {
              FUN_0c6a8178(piVar13[4],(char)piVar13[3]);
              piVar13[4] = 0;
              *(undefined1 *)(piVar13 + 3) = 0;
            }
            piVar13 = piVar13 + 5;
          } while (piVar13 != param_1 + iVar11 * 5 + 5);
          goto LAB_0c6a8ee8;
        }
        if (*(short *)(iVar12 + 0xe) != 0) {
          iVar10 = 0;
          uVar14 = 0;
          iVar4 = *(int *)(iVar12 + 0x14);
LAB_0c6a8e1a:
          iVar7 = iVar4 + iVar10;
          if (*(int *)(iVar4 + iVar10) == 0) goto LAB_0c6a8e32;
          do {
            iVar4 = *(int *)(iVar6 + 0x14);
            uVar5 = FUN_0ca4e878();
            *(undefined4 *)(iVar4 + iVar10) = uVar5;
            iVar4 = *(int *)(iVar12 + 0x14);
            iVar7 = iVar4 + iVar10;
LAB_0c6a8e32:
            iVar7 = *(int *)(iVar7 + 4);
            while( true ) {
              if (iVar7 == 0) {
                uVar14 = uVar14 + 1;
                iVar10 = iVar10 + 0xc;
                if (uVar14 < *(ushort *)(iVar12 + 0xe)) goto LAB_0c6a8e1a;
                if ((uint)*(byte *)(piVar13 + 3) <= (iVar15 + 1U & 0xff)) goto LAB_0c6a8d72;
                goto LAB_0c6a8dba;
              }
              uVar14 = uVar14 + 1;
              iVar4 = *(int *)(iVar6 + 0x14) + iVar10;
              uVar5 = FUN_0ca4e878();
              iVar10 = iVar10 + 0xc;
              *(undefined4 *)(iVar4 + 4) = uVar5;
              if (*(ushort *)(iVar12 + 0xe) <= uVar14) goto LAB_0c6a8daa;
              iVar4 = *(int *)(iVar12 + 0x14);
              if (*(int *)(iVar4 + iVar10) != 0) break;
              iVar7 = *(int *)(iVar4 + iVar10 + 4);
            }
          } while( true );
        }
      }
LAB_0c6a8daa:
      if ((uint)*(byte *)(piVar13 + 3) <= (iVar15 + 1U & 0xff)) goto LAB_0c6a8d72;
LAB_0c6a8dba:
      iVar15 = iVar15 + 1;
      iVar6 = piVar13[4];
    } while( true );
  }
  piVar13 = param_1;
  do {
    if (*piVar13 != 0) {
      FUN_0ca57f88();
      *piVar13 = 0;
    }
    if (piVar13[4] == 0) {
      *(undefined1 *)(piVar13 + 3) = 0;
    }
    else {
      FUN_0c6a8178(piVar13[4],(char)piVar13[3]);
      piVar13[4] = 0;
      *(undefined1 *)(piVar13 + 3) = 0;
    }
    piVar13 = piVar13 + 5;
  } while (param_1 + iVar11 * 5 + 5 != piVar13);
LAB_0c6a8ee8:
  FUN_0ca57f88(param_1);
  return 0xfffffff4;
}


