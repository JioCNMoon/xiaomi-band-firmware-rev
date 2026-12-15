// FUN_0ca54dc8 @ 0xca54dc8  (thumb)

int FUN_0ca54dc8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r6;
  int *unaff_r8;
  undefined1 in_CY;
  bool bVar7;
  undefined8 uVar8;
  
  piVar6 = (int *)*param_1;
  if (piVar6 == (int *)0x0) goto LAB_0ca54e08;
  unaff_r6 = 0;
  unaff_r8 = param_1 + -0x23;
  do {
    iVar4 = *piVar6;
    *param_1 = iVar4;
    if (iVar4 == 0) {
      param_1[1] = 0;
    }
    while( true ) {
      *piVar6 = unaff_r6;
      if ((code *)piVar6[10] != (code *)0x0) {
        (*(code *)piVar6[10])(unaff_r8,piVar6,piVar6[1],piVar6[2]);
      }
      param_1[2] = param_1[2] + -1;
      FUN_0ca57f88(piVar6);
      piVar6 = (int *)*param_1;
      in_CY = 1;
      if (piVar6 != (int *)0x0) break;
LAB_0ca54e08:
      if (param_1[2] == 0) {
        iVar4 = FUN_0ca67c64();
        if (-1 < iVar4) {
          param_4 = 0;
        }
        if (-1 < iVar4) {
          param_1[7] = param_4;
        }
        return iVar4;
      }
      bVar7 = false;
      uVar8 = FUN_0ca3dfe4(0x2ccfd8f8,0xb1,0);
      piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if (!(bool)in_CY || bVar7) {
        if ((piVar2 == (int *)0x0) || (piVar6 = (int *)FUN_0ca57fd4(0x30), piVar6 == (int *)0x0)) {
          iVar4 = -0x16;
        }
        else {
          iVar4 = piVar2[1];
          iVar3 = piVar2[2];
          iVar5 = piVar2[3];
          *piVar6 = *piVar2;
          piVar6[1] = iVar4;
          piVar6[2] = iVar3;
          piVar6[3] = iVar5;
          iVar4 = piVar2[5];
          iVar3 = piVar2[6];
          iVar5 = piVar2[7];
          piVar6[4] = piVar2[4];
          piVar6[5] = iVar4;
          piVar6[6] = iVar3;
          piVar6[7] = iVar5;
          iVar4 = piVar2[9];
          iVar3 = piVar2[10];
          iVar5 = piVar2[0xb];
          piVar6[8] = piVar2[8];
          piVar6[9] = iVar4;
          piVar6[10] = iVar3;
          piVar6[0xb] = iVar5;
          iVar4 = FUN_0ca42594(piVar1 + 3);
          if (iVar4 < 0) {
            FUN_0ca57f88(piVar6);
            return iVar4;
          }
          iVar4 = *piVar1;
          piVar1[2] = piVar1[2] + 1;
          *piVar6 = iVar4;
          if (iVar4 == 0) {
            piVar1[1] = (int)piVar6;
          }
          *piVar1 = (int)piVar6;
          FUN_0ca42720(piVar1 + 3);
          iVar4 = 0;
        }
        return iVar4;
      }
    }
  } while( true );
}


