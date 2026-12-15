// FUN_0c718714 @ 0xc718714  (thumb)

uint FUN_0c718714(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *extraout_r1;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  
  cVar9 = '\0';
  if (piRam2010a738 != (int *)0x0) {
    uVar3 = (**(code **)(*piRam2010a738 + 0x20))(piRam2010a738);
    if (uVar3 <= param_2) {
      param_2 = uVar3;
    }
    if (param_2 != 0) {
      uVar6 = 0;
      do {
        uVar7 = uVar6 + 1;
        iVar4 = (**(code **)(*piRam2010a738 + 0x24))(piRam2010a738,uVar6);
        param_1[2] = iVar4 + 0x80;
        param_1[7] = -1;
        param_1[8] = iVar4;
        *param_1 = iVar4;
        param_1[3] = iVar4 + 0xc0;
        param_1[5] = *(int *)(iVar4 + 0x100);
        *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar4 + 0x124);
        *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(iVar4 + 0x125);
        uVar1 = *(undefined1 *)(iVar4 + 0x126);
        param_1[4] = iVar4 + 0x10c;
        *(undefined1 *)((int)param_1 + 0x1a) = uVar1;
        uVar3 = FUN_0c718640(0,param_1);
        param_1[1] = uVar3;
        param_1 = param_1 + 9;
        uVar6 = uVar7;
      } while (param_2 != uVar7);
    }
    return uVar3;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0xb0,0,param_4,param_4);
  piVar2 = piRam2010a738;
  if (cVar9 == '\0') {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc7d888,0x2cc452d0);
    return uVar3;
  }
  if (piRam2010a738 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc7d76c,0xbb,0,0x2010a738,param_4);
  }
  else {
    pcVar8 = *(code **)(*piRam2010a738 + 0x24);
    uVar5 = (**(code **)(*piRam2010a738 + 0x18))(piRam2010a738,0x10);
    iVar4 = (*pcVar8)(piVar2,uVar5);
    if (iVar4 != 0) {
      extraout_r1[8] = iVar4;
      extraout_r1[2] = iVar4 + 0x80;
      *extraout_r1 = iVar4;
      extraout_r1[3] = iVar4 + 0xc0;
      extraout_r1[7] = -1;
      extraout_r1[5] = *(int *)(iVar4 + 0x100);
      *(undefined1 *)(extraout_r1 + 6) = *(undefined1 *)(iVar4 + 0x124);
      *(undefined1 *)((int)extraout_r1 + 0x19) = *(undefined1 *)(iVar4 + 0x125);
      uVar1 = *(undefined1 *)(iVar4 + 0x126);
      extraout_r1[4] = iVar4 + 0x10c;
      *(undefined1 *)((int)extraout_r1 + 0x1a) = uVar1;
      iVar4 = FUN_0c718640(0,extraout_r1);
      extraout_r1[1] = iVar4;
      return 0;
    }
  }
  return 0xffffffff;
}


