// FUN_0c92a560 @ 0xc92a560  (thumb)

int FUN_0c92a560(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccdee58,0x94,0);
LAB_0c92a672:
    iVar3 = param_1[2];
LAB_0c92a676:
    unaff_r4 = 0x2ccdeec4;
    FUN_0ca4ef40(6,0,0x2ccdeefc,0x2ce0b728,0x2ccdeec4,iVar3);
    iVar5 = param_1[2];
    iVar3 = func_0x0c5975d8(iVar5);
    unaff_r10 = iVar3 + 0x15;
    unaff_r5 = (int *)FUN_0ca58054(unaff_r10);
    if (unaff_r5 != (int *)0x0) {
      unaff_r5[4] = iVar3;
      func_0x0c595e30(unaff_r5 + 5,iVar5);
      *unaff_r5 = 0;
      unaff_r5[1] = 0;
      unaff_r5[2] = *(int *)(unaff_r11 + 0x160);
      unaff_r5[3] = unaff_r9;
      *(int **)(*(int *)(unaff_r11 + 0x160) + 4) = unaff_r5 + 2;
      *(int **)(unaff_r11 + 0x160) = unaff_r5 + 2;
LAB_0c92a5fa:
      puVar6 = (undefined4 *)unaff_r5[1];
      piVar4 = unaff_r5 + 1;
      if (puVar6 == (undefined4 *)0x0) {
LAB_0c92a618:
        unaff_r6[1] = puVar6;
        *piVar4 = (int)unaff_r6;
      }
      else if (unaff_r6 != puVar6) {
        do {
          if ((int)puVar6[2] < (int)unaff_r6[2]) goto LAB_0c92a618;
          piVar4 = puVar6 + 1;
          puVar6 = (undefined4 *)puVar6[1];
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c92a618;
        } while (puVar6 != unaff_r6);
      }
      iVar3 = *unaff_r5;
      *unaff_r5 = iVar3 + 1;
      if (iVar3 + 1 == 0) {
        FUN_0ca4ef40(3,0,0x2ccdefb0,0x2ce0b728,0x2ccdeec4);
      }
      FUN_0ca6876c(0x2011aca0);
      return 0;
    }
  }
  else {
    if (param_1[2] == 0) {
      FUN_0ca3dfe4(0x2ccdee58,0x95);
    }
    else if (*param_1 != 0) {
      uVar7 = FUN_0ca58054(0x10);
      unaff_r6 = (undefined4 *)uVar7;
      if (unaff_r6 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccdee94,0x2ce0b728,0x2ccdeec4);
        return -0xc;
      }
      unaff_r6[3] = param_1;
      *unaff_r6 = 0xc92a4b1;
      unaff_r11 = 0x2011ab70;
      unaff_r6[2] = param_1[1];
      iVar3 = FUN_0c92a8d0(0x2011ab70,(int)((ulonglong)uVar7 >> 0x20),param_1,0,unaff_r6,0);
      if (iVar3 < 0) {
        FUN_0ca57f88(unaff_r6);
        FUN_0ca4ef40(3,0,0x2ccdeed0,0x2ce0b728,0x2ccdeec4);
        return iVar3;
      }
      FUN_0ca68624(0x2011aca0);
      unaff_r9 = 0x2011acd0;
      iVar3 = param_1[2];
      piVar2 = (int *)*piRam2011acd0;
      piVar4 = piRam2011acd0;
      if (piRam2011acd0 != (int *)0x2011acd0) {
        do {
          piVar1 = piVar2;
          unaff_r5 = piVar4 + -2;
          if ((0 < piVar4[2]) && (iVar5 = func_0x0c597140(piVar4 + 3,iVar3), iVar5 == 0))
          goto LAB_0c92a5fa;
          piVar2 = (int *)*piVar1;
          piVar4 = piVar1;
        } while (piVar1 != (int *)0x2011acd0);
        goto LAB_0c92a672;
      }
      goto LAB_0c92a676;
    }
    FUN_0ca3dfe4(0x2ccdee58,0x96);
  }
  FUN_0ca4ef40(3,0,0x2ccdef2c,0x2ce0b70c,unaff_r4,unaff_r10);
  FUN_0ca4ef40(3,0,0x2ccdef58,0x2ce0b728,unaff_r4,param_1[2]);
  FUN_0ca6876c(0x2011aca0);
  FUN_0c92a9e4(0x2011ab70,extraout_r1,param_1,unaff_r5);
  FUN_0ca57f88(unaff_r6);
  FUN_0ca4ef40(3,0,0x2ccdef8c,0x2ce0b728,unaff_r4);
  return -0xc;
}


