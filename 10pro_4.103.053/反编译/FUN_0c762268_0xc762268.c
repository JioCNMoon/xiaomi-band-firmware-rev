// FUN_0c762268 @ 0xc762268  (thumb)

/* WARNING: Possible PIC construction at 0x0c7622d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7622d8) */
/* WARNING: Removing unreachable block (ram,0x0c7622e0) */
/* WARNING: Removing unreachable block (ram,0x0c7622e6) */

void FUN_0c762268(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar4;
  code *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  if (param_3 == 0) {
    return;
  }
  iVar8 = param_3 + 0xb8;
  switch(param_1) {
  case 0:
    *(undefined4 **)(param_3 + 0x21c) = param_2;
    if (((param_2 != (undefined4 *)0x0) && (pcVar6 = (char *)param_2[0x45], pcVar6 != (char *)0x0))
       && (*pcVar6 == '\x03')) {
      if (pcVar6[4] == '\0') {
        if (*(char *)(param_3 + 0x6b1) != '\0') {
          iVar8 = *(int *)(param_3 + 0x690);
          iVar3 = *(int *)(param_3 + 0x694);
          *(undefined1 *)(param_3 + 0x6b1) = 0;
          if ((int)(uint)(iVar8 == 0) <= iVar3) {
            FUN_0c8fadf4();
            FUN_0c8fa7bc(0x7b,extraout_r1_03,0,0);
            FUN_0ca4ef40(6,0,0x2cc8ab70,0x2cbe2cf8);
            iVar8 = *(int *)(param_3 + 0x690);
            iVar3 = *(int *)(param_3 + 0x694);
          }
          *(undefined4 *)(param_3 + 0x6a8) = *(undefined4 *)(param_3 + 0x698);
          *(undefined4 *)(param_3 + 0x6ac) = *(undefined4 *)(param_3 + 0x69c);
          *(int *)(param_3 + 0x6a0) = iVar8;
          *(int *)(param_3 + 0x6a4) = iVar3;
        }
      }
      else if (((pcVar6[4] == '\x01') && (pcVar6[5] != '\0')) &&
              (uVar7 = (uint)(byte)pcVar6[6], uVar7 != 5)) {
        if (uVar7 != 0) {
          uVar7 = 1;
        }
        *(char *)(param_3 + 0x6b0) = (char)(uVar7 << 1);
        if (*(char *)(param_3 + 0x6b1) != '\0') {
          iVar3 = *(int *)(param_3 + 0x690);
          iVar4 = *(int *)(param_3 + 0x694);
          *(undefined1 *)(param_3 + 0x6b1) = 0;
          if ((int)(uint)(iVar3 == 0) <= iVar4) {
            FUN_0c8fadf4();
            FUN_0c8fa7bc(0x7b,extraout_r1,0,0);
            FUN_0ca4ef40(6,0,0x2cc8ab70,0x2cbe2cf8);
            iVar3 = *(int *)(param_3 + 0x690);
            iVar4 = *(int *)(param_3 + 0x694);
          }
          *(undefined4 *)(param_3 + 0x6a8) = *(undefined4 *)(param_3 + 0x698);
          *(undefined4 *)(param_3 + 0x6ac) = *(undefined4 *)(param_3 + 0x69c);
          *(int *)(param_3 + 0x6a0) = iVar3;
          *(int *)(param_3 + 0x6a4) = iVar4;
        }
        FUN_0c761880(iVar8);
      }
    }
    iVar8 = param_3 + 0xbc;
    break;
  case 1:
    puVar9 = param_2;
    if (param_2 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)(param_3 + 0x220);
      *(undefined4 *)(param_3 + 0x220) = *param_2;
      uVar1 = *(undefined1 *)((int)param_2 + 6);
      *(undefined2 *)(param_3 + 0x224) = *(undefined2 *)(param_2 + 1);
      *(undefined1 *)(param_3 + 0x226) = uVar1;
      cVar2 = *(char *)(param_3 + 0x220);
      if (cVar2 == '\x01') {
        if (*(char *)(param_3 + 0x6b1) != '\0') {
          iVar8 = *(int *)(param_3 + 0x690);
          iVar3 = *(int *)(param_3 + 0x694);
          *(undefined1 *)(param_3 + 0x6b1) = 0;
          if ((int)(uint)(iVar8 == 0) <= iVar3) {
            FUN_0c8fadf4();
            FUN_0c8fa7bc(0x7b,extraout_r1_02,0,0);
            FUN_0ca4ef40(6,0,0x2cc8ab70,0x2cbe2cf8);
            iVar8 = *(int *)(param_3 + 0x690);
            iVar3 = *(int *)(param_3 + 0x694);
          }
          *(undefined4 *)(param_3 + 0x6a8) = *(undefined4 *)(param_3 + 0x698);
          *(undefined4 *)(param_3 + 0x6ac) = *(undefined4 *)(param_3 + 0x69c);
          *(int *)(param_3 + 0x6a0) = iVar8;
          *(int *)(param_3 + 0x6a4) = iVar3;
        }
      }
      else if (cVar2 == '\x02') {
        if (*(char *)(param_3 + 0x6b1) != '\0') {
          iVar3 = *(int *)(param_3 + 0x690);
          iVar4 = *(int *)(param_3 + 0x694);
          *(undefined1 *)(param_3 + 0x6b1) = 0;
          if ((int)(uint)(iVar3 == 0) <= iVar4) {
            FUN_0c8fadf4();
            FUN_0c8fa7bc(0x7b,extraout_r1_01,0,0);
            FUN_0ca4ef40(6,0,0x2cc8ab70,0x2cbe2cf8);
            iVar3 = *(int *)(param_3 + 0x690);
            iVar4 = *(int *)(param_3 + 0x694);
          }
          *(undefined4 *)(param_3 + 0x6a8) = *(undefined4 *)(param_3 + 0x698);
          *(undefined4 *)(param_3 + 0x6ac) = *(undefined4 *)(param_3 + 0x69c);
          *(int *)(param_3 + 0x6a0) = iVar3;
          *(int *)(param_3 + 0x6a4) = iVar4;
        }
        FUN_0c761880(iVar8);
      }
      else if (cVar2 == '\0') {
        uVar10 = FUN_0c8fadf4();
        *(undefined8 *)(param_3 + 0x690) = uVar10;
        uVar10 = FUN_0ca4fa14(0);
        *(undefined8 *)(param_3 + 0x698) = uVar10;
        *(undefined1 *)(param_3 + 0x6b1) = 1;
        func_0x0c596958(param_3 + 0x6b2,param_3 + 0x221,6);
      }
    }
    iVar8 = param_3 + 0xdc;
    param_2 = puVar9;
    break;
  case 2:
    iVar8 = 0xfc;
    iRam2010df1c = iRam2010df1c + 1;
    goto SUB_0c596508;
  case 3:
    iVar8 = 0x11c;
    iRam2010df18 = iRam2010df18 + 1;
SUB_0c596508:
    (*(code *)0x1c065829)(param_3 + iVar8);
    return;
  case 4:
    if (param_2 != (undefined4 *)0x0) {
      func_0x0c596958((undefined4 *)(param_3 + 0x227),param_2,6);
    }
    iVar8 = param_3 + 0x13c;
    *(undefined1 *)(param_3 + 0x22d) = 2;
    param_2 = (undefined4 *)(param_3 + 0x227);
    break;
  case 5:
    if (param_2 == (undefined4 *)0x0) {
      *(undefined1 *)(param_3 + 0x22d) = 0;
    }
    else {
      func_0x0c596958(param_3 + 0x227,param_2,6);
      *(undefined1 *)(param_3 + 0x22d) = 0;
      iVar3 = FUN_0ca4ed90(param_3 + 0x6b2,param_2,6);
      if (iVar3 == 0) {
        *(undefined1 *)(param_3 + 0x6b0) = 1;
        if (*(char *)(param_3 + 0x6b1) != '\0') {
          iVar3 = *(int *)(param_3 + 0x690);
          iVar4 = *(int *)(param_3 + 0x694);
          *(undefined1 *)(param_3 + 0x6b1) = 0;
          if ((int)(uint)(iVar3 == 0) <= iVar4) {
            FUN_0c8fadf4();
            FUN_0c8fa7bc(0x7b,extraout_r1_00,0,0);
            FUN_0ca4ef40(6,0,0x2cc8ab70,0x2cbe2cf8);
            iVar3 = *(int *)(param_3 + 0x690);
            iVar4 = *(int *)(param_3 + 0x694);
          }
          *(undefined4 *)(param_3 + 0x6a8) = *(undefined4 *)(param_3 + 0x698);
          *(undefined4 *)(param_3 + 0x6ac) = *(undefined4 *)(param_3 + 0x69c);
          *(int *)(param_3 + 0x6a0) = iVar3;
          *(int *)(param_3 + 0x6a4) = iVar4;
        }
        FUN_0c761880(iVar8);
      }
    }
    iVar8 = param_3 + 0x13c;
    param_2 = (undefined4 *)(param_3 + 0x227);
    break;
  case 6:
    *(undefined4 **)(param_3 + 0x440) = param_2;
    if ((*(int *)(param_3 + 0xb8) != 0) &&
       (pcVar5 = *(code **)(*(int *)(param_3 + 0xb8) + 0x2c), pcVar5 != (code *)0x0)) {
      iVar8 = (*pcVar5)(param_2);
      if (iVar8 != 0) {
        FUN_0ca4ee20(param_3 + 0x488,iVar8,0x1ff);
        *(undefined1 *)(param_3 + 0x687) = 0;
      }
    }
    iVar8 = param_3 + 0x15c;
    param_2 = (undefined4 *)(param_3 + 0x488);
    break;
  default:
    return;
  }
  (*(code *)0x1c0658c5)(iVar8,param_2);
  return;
}


