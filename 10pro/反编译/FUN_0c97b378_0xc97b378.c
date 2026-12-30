// FUN_0c97b378 @ 0xc97b378  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c97b378(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_2;
  piVar7 = (int *)unaff_r7[0x18];
  cVar1 = *(char *)(unaff_r7 + 0x19);
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) || (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c130d20(3,_FUN_0c97b494,0x2cdb921c);
  }
  else {
    pcVar2 = (char *)(**(code **)(param_1 + 0x60))();
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      func_0x0ca00c08(unaff_r7 + 2,0,0x30);
      if ((piVar7 == (int *)0x0) || (*piVar7 < 1)) {
        uVar3 = 0;
        pcVar6 = *(code **)(param_1 + 0x34);
      }
      else {
        uVar3 = (**(code **)(param_1 + 0x38))(param_1,piVar7);
        pcVar6 = *(code **)(param_1 + 0x34);
      }
      if (cVar1 == '\0') {
        uVar4 = (*pcVar6)();
        unaff_r7[4] = uVar4;
        unaff_r7[5] = unaff_r7[1];
        unaff_r7[7] = param_4;
        unaff_r7[6] = *unaff_r7;
        pcVar6 = *(code **)(param_1 + 0x84);
        *(undefined2 *)((int)unaff_r7 + 10) = 0xe;
        unaff_r7[8] = uVar3;
        *(undefined1 *)(unaff_r7 + 2) = 0xd;
        iVar5 = (*pcVar6)(param_1,unaff_r7 + 2);
        pcVar2[0x10] = '\0';
        pcVar2[0x11] = '\0';
        pcVar2[0x12] = '\0';
        pcVar2[0x13] = '\0';
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
      }
      else {
        uVar4 = (*pcVar6)(param_1);
        unaff_r7[4] = uVar4;
        unaff_r7[5] = unaff_r7[1];
        unaff_r7[7] = param_4;
        unaff_r7[6] = *unaff_r7;
        pcVar6 = *(code **)(param_1 + 0x84);
        *(undefined2 *)((int)unaff_r7 + 10) = 0xd;
        unaff_r7[8] = uVar3;
        *(undefined1 *)(unaff_r7 + 2) = 0xc;
        iVar5 = (*pcVar6)(param_1,unaff_r7 + 2);
        if (0 < iVar5) {
          pcVar2[0x10] = -0x30;
          pcVar2[0x11] = '\a';
          pcVar2[0x12] = '\0';
          pcVar2[0x13] = '\0';
          pcVar2[0x14] = '\0';
          pcVar2[0x15] = '\0';
          pcVar2[0x16] = '\0';
          pcVar2[0x17] = '\0';
          iVar5 = (**(code **)(param_1 + 0x4c))(param_1,pcVar2 + 0x18,piVar7);
        }
      }
      (**(code **)(param_1 + 0x44))(uVar3,1);
      return iVar5;
    }
    FUN_0c130d20(4,0x2cca8e58,0x2cdb921c,unaff_r7[1]);
  }
  return -1;
}


