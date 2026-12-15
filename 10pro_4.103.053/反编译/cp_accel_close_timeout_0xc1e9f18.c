// cp_accel_close_timeout @ 0xc1e9f18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1dd4b0) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4b8) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4cc) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4e6) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4f2) */
/* WARNING: Removing unreachable block (ram,0x0c1dd502) */
/* WARNING: Removing unreachable block (ram,0x0c1dd504) */
/* WARNING: Removing unreachable block (ram,0x0c1dd50a) */
/* WARNING: Removing unreachable block (ram,0x0c1dd512) */
/* WARNING: Removing unreachable block (ram,0x0c1dd514) */
/* WARNING: Removing unreachable block (ram,0x0c1dd51a) */
/* WARNING: Removing unreachable block (ram,0x0c1dd51e) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1ea046 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 cp_accel_close_timeout(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int **ppiVar10;
  uint uVar11;
  undefined8 in_d0;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 auStack_28 [4];
  
  ppiVar10 = piRam200cef20;
  if (piRam200cef20 != &piRam200cef20) {
    do {
      if (param_1 == ppiVar10[0xc][3]) {
        uVar7 = FUN_0c347c5c();
        FUN_0ca4ef40(4,0,0x2cbd0b70,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a840,uVar7);
        *(undefined2 *)((int)ppiVar10 + 9) = 0x100;
        if ((code *)ppiVar10[0xc][0x1d] != (code *)0x0) {
          (*(code *)ppiVar10[0xc][0x1d])(param_2,0);
        }
        FUN_0c280a18(ppiVar10[8]);
        if (((*(char *)(ppiVar10 + 2) == '\0') || ((char)ppiVar10[0xc][0xf] == '\0')) ||
           (iVar8 = FUN_0c1d9e3c(), iVar8 != 0)) {
          FUN_0c280a18(ppiVar10[9]);
          FUN_0c1e93c0(ppiVar10 + 4,3);
        }
        else {
          uVar11 = (uint)*(byte *)((int)ppiVar10 + 0xb);
          if (uVar11 < 3) {
            iVar6 = 200;
            iVar8 = 0;
          }
          else {
            uVar7 = FUN_0ca9d338(uVar11 - 3);
            uVar12 = FUN_0caa67f8(0,(int)((ulonglong)in_d0 >> 0x20),uVar7);
            iVar6 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            iVar6 = iVar6 * 1000;
            iVar8 = iVar6 >> 0x1f;
          }
          FUN_0ca4ef40(4,0,0x2cbd0b40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a840,ppiVar10[0xc] + 6,uVar11,
                       iVar6);
          FUN_0c280bc0(ppiVar10[9],0xc1e94cd,iVar6,iVar8,0);
        }
        iVar8 = FUN_0c1ec570(param_2);
        if (iVar8 != 0) {
          cVar4 = FUN_0c1ddcb0(param_2);
          uVar7 = FUN_0c1dd2d4();
          uVar5 = FUN_0c347c5c(param_2);
          iVar8 = 0;
          for (piVar9 = iRam200cec68; piVar9 != &iRam200cec68; piVar9 = (int *)*piVar9) {
            iVar8 = iVar8 + 1;
          }
          uVar13 = 2;
          FUN_0ca4ef40(4,0,0x2cbcd1e0,0x2cbcb8a4,0x2cbe98d4,0x2cd78634,uVar7,uVar5,2,iVar8);
          FUN_0c347d28(auStack_28,param_2);
          piVar9 = iRam200cec68;
          if (iRam200cec68 != &iRam200cec68) {
            do {
              iVar6 = FUN_0c347bf4(piVar9 + 2,auStack_28);
              if (((iVar6 == 0) && (*(char *)((int)piVar9 + 0x52) == cVar4)) &&
                 (*(char *)((int)piVar9 + 0x53) == '\x01')) {
                piVar3 = *(int **)piVar9[0x1d];
                piVar2 = (int *)piVar9[0x1d];
                while( true ) {
                  piVar1 = piVar3;
                  if (piVar9 + 0x1d == piVar2) {
                    FUN_0ca4ef40(3,0,0x2cbcd240,0x2cbcb8a4,0x2cbe98d4,0x2cd78634,uVar7,uVar5,uVar13,
                                 iVar8);
                    return 0;
                  }
                  if ((char)piVar2[2] == '\x02') break;
                  piVar3 = (int *)*piVar1;
                  piVar2 = piVar1;
                }
                piVar9 = (int *)piVar2[1];
                piVar1[1] = (int)piVar9;
                *piVar9 = *piVar2;
                FUN_0ca57f88();
                FUN_0c1dce68();
                return 1;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != &iRam200cec68);
          }
          FUN_0ca4ef40(3,0,0x2cbcd21c,0x2cbcb8a4,0x2cbe98d4,0x2cd78634,uVar7,uVar5,uVar13,iVar8);
          return 0;
        }
        return 0;
      }
      ppiVar10 = (int **)*ppiVar10;
    } while (ppiVar10 != &piRam200cef20);
  }
  FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1);
  uVar7 = FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a840,param_1);
  return uVar7;
}


