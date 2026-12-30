// FUN_0c45a9e0 @ 0xc45a9e0  (thumb)

void FUN_0c45a9e0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  ushort uVar9;
  int unaff_r6;
  uint uVar10;
  ushort unaff_r8;
  bool bVar11;
  
code_r0x0c45a9e0:
  uVar9 = *(ushort *)(param_4 + 0xa8);
  do {
    if (uVar9 <= unaff_r8) {
      if (param_1 == 0) goto LAB_0c45ac20;
      goto LAB_0c45aabe;
    }
    param_1 = FUN_0c4594e4(param_2);
    if (param_1 == 0) {
LAB_0c45ac20:
      FUN_0c45937c(*(undefined1 *)(unaff_r4 + 0x381));
      uVar4 = FUN_0c4594e4(*(undefined1 *)(unaff_r4 + 0x381));
      *(undefined4 *)(unaff_r4 + 0x378) = uVar4;
      FUN_0c459634();
      return;
    }
    iVar6 = *(int *)(unaff_r4 + 0x378);
    if (((((*(char *)(param_1 + 0x38) == *(char *)(iVar6 + 0x38)) &&
          (*(char *)(param_1 + 0x39) == *(char *)(iVar6 + 0x39))) &&
         (*(char *)(param_1 + 0x3a) == *(char *)(iVar6 + 0x3a))) &&
        (((*(char *)(param_1 + 0x3b) == *(char *)(iVar6 + 0x3b) &&
          (*(char *)(param_1 + 0x3c) == *(char *)(iVar6 + 0x3c))) &&
         ((*(char *)(param_1 + 0x3d) == *(char *)(iVar6 + 0x3d) &&
          ((*(char *)(param_1 + 0x3e) == *(char *)(iVar6 + 0x3e) &&
           (*(char *)(param_1 + 0x3f) == *(char *)(iVar6 + 0x3f))))))))) &&
       ((*(char *)(param_1 + 0x40) == *(char *)(iVar6 + 0x40) &&
        (((((*(char *)(param_1 + 0x41) == *(char *)(iVar6 + 0x41) &&
            (*(char *)(param_1 + 0x42) == *(char *)(iVar6 + 0x42))) &&
           (*(char *)(param_1 + 0x43) == *(char *)(iVar6 + 0x43))) &&
          ((*(char *)(param_1 + 0x44) == *(char *)(iVar6 + 0x44) &&
           (*(char *)(param_1 + 0x45) == *(char *)(iVar6 + 0x45))))) &&
         ((*(char *)(param_1 + 0x46) == *(char *)(iVar6 + 0x46) &&
          (*(char *)(param_1 + 0x47) == *(char *)(iVar6 + 0x47))))))))) {
LAB_0c45aabe:
      FUN_0c130d20(3,0x2cb9ad18,0x2cb9886c,0x2cd2055c);
      if (unaff_r6 != 5) {
        if (unaff_r6 == 6) {
          iVar6 = FUN_0c4594e4(*(undefined1 *)(unaff_r4 + 0x381));
          *(int *)(unaff_r4 + 0x378) = iVar6;
          if (iVar6 == 0) goto LAB_0c45acf2;
        }
        else {
          if (unaff_r6 != 9) goto LAB_0c45aadc;
          bVar2 = *(byte *)(unaff_r4 + 0x381);
          if (bVar2 < 0xb) {
            if (bVar2 == 0) {
              uVar9 = *(ushort *)(unaff_r4 + 0x9c);
            }
            else {
              uVar9 = *(ushort *)(unaff_r4 + (uint)(byte)(bVar2 - 1) * 0x48 + 0xa8);
            }
            uVar10 = (uint)uVar9;
            if (1 < uVar10) {
              FUN_0c131664(0);
              FUN_0c12c100();
              iVar6 = FUN_0c12c0e0();
              uVar7 = iVar6 - (iVar6 / (int)uVar10) * uVar10;
              uVar3 = (ushort)uVar7;
              if ((uint)uRam201103ae == (uVar7 & 0xffff)) {
                iVar6 = FUN_0c12c0e0();
                uVar3 = (short)iVar6 - (short)(iVar6 / (int)uVar10) * uVar9;
              }
              uRam201103ae = uVar3;
              uVar9 = 0;
              FUN_0c45937c(*(undefined1 *)(unaff_r4 + 0x381));
              do {
                iVar6 = FUN_0c4594e4(*(undefined1 *)(unaff_r4 + 0x381));
                uVar9 = uVar9 + 1;
                bVar11 = uVar9 <= uRam201103ae;
                *(int *)(unaff_r4 + 0x378) = iVar6;
              } while (bVar11);
              if (iVar6 != 0) goto LAB_0c45aadc;
LAB_0c45acf2:
              FUN_0c45937c(*(undefined1 *)(unaff_r4 + 0x381));
              uVar4 = FUN_0c4594e4(*(undefined1 *)(unaff_r4 + 0x381));
              *(undefined4 *)(unaff_r4 + 0x378) = uVar4;
            }
          }
          else {
            FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750);
          }
        }
        goto LAB_0c45aadc;
      }
      uVar10 = (uint)*(byte *)(unaff_r4 + 0x381);
      if (10 < uVar10) {
        FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20540);
        goto LAB_0c45abe6;
      }
      if (uVar10 == 0) {
        piVar5 = piRam20110518;
        bVar2 = *(byte *)(unaff_r4 + 0x381);
        if (bRam20110514 == 0) {
          piRam20110518 = (int *)*piRam20110518;
          piVar5 = piRam20110518;
          bVar2 = bRam20110514;
        }
        goto LAB_0c45abe8;
      }
      if (*(char *)(uVar10 * 8 + 0x20110514) != '\0') {
        *(undefined1 *)(uVar10 * 8 + 0x20110514) = 0;
        piVar5 = *(int **)(uVar10 * 8 + 0x20110518);
        bVar2 = bRam20110514;
        goto LAB_0c45abe8;
      }
      uVar7 = *(uint *)(unaff_r4 + 0x9c);
      iVar6 = *(int *)(unaff_r4 + (uVar10 - 1 & 0xff) * 0x48 + 0xa4);
      if (uVar7 == 0) goto LAB_0c45ad68;
      piVar5 = *(int **)(uVar10 * 8 + 0x20110518);
      uVar8 = 0;
      if (piVar5 == (int *)0x0) goto LAB_0c45abe6;
      break;
    }
    param_2 = (uint)*(byte *)(unaff_r4 + 0x381);
    unaff_r8 = unaff_r8 + 1;
    if (10 < param_2) {
      FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750);
      goto LAB_0c45aabe;
    }
    if (param_2 != 0) goto code_r0x0c45a9d4;
    uVar9 = *(ushort *)(unaff_r4 + 0x9c);
  } while( true );
LAB_0c45ab50:
  piVar5 = (int *)*piVar5;
  *(int **)(uVar10 * 8 + 0x20110518) = piVar5;
  cVar1 = *(char *)((int)piVar5 + 0xe);
  if (cVar1 != '\0') {
    bVar2 = bRam20110514;
    if (piVar5[4] == iVar6) goto LAB_0c45abe8;
    if (cVar1 != '\x01') {
      if (iVar6 == piVar5[5]) goto LAB_0c45abe8;
      if (cVar1 != '\x02') {
        if (iVar6 == piVar5[6]) goto LAB_0c45abe8;
        if (cVar1 != '\x03') {
          if (piVar5[7] == iVar6) goto LAB_0c45abe8;
          if (cVar1 != '\x04') {
            if (iVar6 == piVar5[8]) goto LAB_0c45abe8;
            if (cVar1 != '\x05') {
              if (iVar6 == piVar5[9]) goto LAB_0c45abe8;
              if (cVar1 != '\x06') {
                if (iVar6 == piVar5[10]) goto LAB_0c45abe8;
                if (cVar1 != '\a') {
                  if (iVar6 == piVar5[0xb]) goto LAB_0c45abe8;
                  if (cVar1 != '\b') {
                    if (iVar6 == piVar5[0xc]) goto LAB_0c45abe8;
                    if (cVar1 != '\t') {
                      if (iVar6 == piVar5[0xd]) goto LAB_0c45abe8;
                      if (cVar1 != '\n') {
                        FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd20540);
                        goto LAB_0c45abe6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = uVar8 + 1 & 0xffff;
  if (uVar7 <= uVar8) {
LAB_0c45ad68:
    FUN_0c130d20(3,0x2cb9aa0c,0x2cb9886c,0x2cd20540);
LAB_0c45abe6:
    piVar5 = (int *)0x0;
    bVar2 = bRam20110514;
LAB_0c45abe8:
    bRam20110514 = bVar2;
    *(int **)(unaff_r4 + 0x378) = piVar5;
LAB_0c45aadc:
    FUN_0c459634();
    return;
  }
  goto LAB_0c45ab50;
code_r0x0c45a9d4:
  param_4 = unaff_r4 + (param_2 - 1 & 0xff) * 0x48;
  goto code_r0x0c45a9e0;
}


