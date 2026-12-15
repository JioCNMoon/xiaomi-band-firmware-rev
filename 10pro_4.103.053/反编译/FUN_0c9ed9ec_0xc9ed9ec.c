// FUN_0c9ed9ec @ 0xc9ed9ec  (thumb)

int FUN_0c9ed9ec(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[0x21] == 0) {
LAB_0c9eda9e:
    if (*(code **)*param_1 != (code *)0x0) {
      iVar4 = (**(code **)*param_1)();
      if ((iVar4 < 0) && (iVar4 != -0x26)) {
        FUN_0ca4ef40(0xa03,0,0x2ccf7290,0x2ce25618,param_3,param_4,iVar4);
        return iVar4;
      }
    }
LAB_0c9eda86:
    iVar3 = 0;
  }
  else {
    iVar4 = param_3 * 8;
    do {
      iVar3 = param_1[0x23];
      if ((int)((param_4 - iVar3) - (uint)(param_3 < (uint)param_1[0x22])) < 0 ==
          (SBORROW4(param_4,iVar3) !=
          SBORROW4(param_4 - iVar3,(uint)(param_3 < (uint)param_1[0x22])))) {
        return -0x1c;
      }
      pcVar2 = *(code **)*param_1;
      if (pcVar2 == (code *)0x0) goto LAB_0c9eda86;
      iVar3 = (*pcVar2)((undefined4 *)*param_1,pcVar2,*(undefined4 *)(param_1[0x21] + iVar4),
                        ((undefined4 *)(param_1[0x21] + iVar4))[1],1);
      if ((-1 < iVar3) || (iVar3 == -0x26)) goto LAB_0c9eda86;
      pcVar2 = *(code **)(*param_1 + 0x18);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*param_1,pcVar2,*(undefined4 *)(param_1[0x21] + iVar4),
                  ((undefined4 *)(param_1[0x21] + iVar4))[1]);
      }
      uVar1 = param_1[0x22];
      iVar3 = param_1[0x23];
      if ((int)((param_4 - iVar3) - (uint)(param_3 < uVar1)) < 0 ==
          (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar1)))) {
        param_1 = (int *)FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
        goto LAB_0c9eda9e;
      }
      param_1[0x22] = uVar1 - 1;
      param_1[0x23] = iVar3 + -1 + (uint)(uVar1 != 0);
      func_0x0cbbb490(param_1[0x21] + iVar4,param_1[0x21] + iVar4 + 8,((uVar1 - 1) - param_3) * 8);
      iVar3 = FUN_0c9ed728(param_1,extraout_r1,param_3,param_4);
    } while (-1 < iVar3);
  }
  return iVar3;
}


