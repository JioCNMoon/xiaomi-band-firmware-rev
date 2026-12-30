// FUN_0c22e134 @ 0xc22e134  (thumb)

undefined4
FUN_0c22e134(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
            char *param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    pcVar7 = *(code **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (pcVar7 == (code *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      pcVar7 = (code *)&UNK_0c2f38e1;
      *(undefined **)(param_1 + 0x20) = &UNK_0c2f38e1;
      iVar3 = *(int *)(param_1 + 0x24);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x24);
    }
    if (iVar3 == 0) {
      *(undefined **)(param_1 + 0x24) = &UNK_0c2f38f1;
    }
    if (param_2 == 0xffffffff) {
      param_2 = 6;
    }
    if ((int)param_4 < 0) {
      iVar3 = 0;
      uVar5 = -param_4;
    }
    else if ((int)param_4 < 0x10) {
      iVar3 = 1;
      uVar5 = param_4;
    }
    else {
      iVar3 = 2;
      uVar5 = param_4 - 0x10;
    }
    if (((param_5 - 1U < 9) && (param_3 == 8)) &&
       ((uVar6 = uVar5 - 8, uVar6 < 8 && ((param_2 < 10 && (param_6 < 5)))))) {
      if (uVar5 == 8) {
        if (iVar3 != 1) {
          return 0xfffffffe;
        }
        uVar5 = 9;
      }
      piVar1 = (int *)(*pcVar7)(*(undefined4 *)(param_1 + 0x28),1,0x16c4,uVar6,param_4);
      if (piVar1 != (int *)0x0) {
        *(int **)(param_1 + 0x1c) = piVar1;
        piVar1[6] = iVar3;
        iVar3 = 1 << (uVar5 & 0xff);
        piVar1[0xc] = uVar5;
        piVar1[1] = 0x2a;
        piVar1[0x14] = param_5 + 7U;
        iVar4 = 1 << (param_5 + 7U & 0xff);
        piVar1[0x16] = (param_5 + 9U) / 3;
        piVar1[0x13] = iVar4;
        piVar1[0xb] = iVar3;
        piVar1[0x15] = iVar4 + -1;
        *piVar1 = param_1;
        piVar1[7] = 0;
        piVar1[0xd] = iVar3 + -1;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar3,2);
        piVar1[0xe] = iVar3;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[0xb],2);
        piVar1[0x10] = iVar3;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[0x13],2);
        iVar4 = 1 << (param_5 + 6U & 0xff);
        piVar1[0x11] = iVar3;
        piVar1[0x5a7] = iVar4;
        piVar1[0x5b0] = 0;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar4,4);
        piVar1[2] = iVar3;
        iVar4 = piVar1[0x5a7];
        piVar1[3] = iVar4 << 2;
        if ((((piVar1[0xe] != 0) && (piVar1[0x10] != 0)) && (piVar1[0x11] != 0)) && (iVar3 != 0)) {
          piVar1[0x5a9] = iVar4 * 3 + -3;
          piVar1[0x5a6] = iVar3 + iVar4;
          piVar1[0x21] = param_2;
          piVar1[0x22] = param_6;
          *(undefined1 *)(piVar1 + 9) = 8;
          uVar2 = FUN_0c22ce30(param_1);
          return uVar2;
        }
        piVar1[1] = 0x29a;
        *(undefined4 *)(param_1 + 0x18) = uRam2ccf59bc;
        FUN_0c22e084(param_1);
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}


