// FUN_0c3ba898 @ 0xc3ba898  (thumb)

void FUN_0c3ba898(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_2c;
  
  if (((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x28) == 0)) ||
     (*(int *)(param_1 + 0x24) == 0)) {
    *(undefined2 *)(param_1 + 0x7a) = 0;
    *(undefined2 *)(param_1 + 0x7c) = 0;
    FUN_0c066740(param_1 + 0x72,8);
  }
  else {
    sVar1 = FUN_0c1c96b0(param_1,0);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar2 = func_0x0c434888(iVar8);
    uVar7 = 0;
    iVar6 = 0;
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      iVar3 = FUN_0c3b385c(param_1,*(undefined1 *)(iVar8 + iVar5));
      if ((iVar3 != 0) && (iVar3 = FUN_0c1c4020(iVar3,&uStack_2c), iVar3 == 1)) {
        sVar4 = sVar1;
        if (iVar5 == iVar2 + -1) {
          sVar4 = 0;
        }
        iVar6 = (int)(short)((ushort)((uint)(uStack_2c << 0xb) >> 0x15) + (short)iVar6 + sVar4);
        if (uVar7 < ((uint)uStack_2c._2_2_ << 0x10) >> 0x15) {
          uVar7 = (uint)(short)(uStack_2c._2_2_ >> 5);
        }
      }
    }
    *(short *)(param_1 + 0x7a) = (short)iVar6;
    *(short *)(param_1 + 0x7c) = (short)uVar7;
    uStack_2c = FUN_0c3b2c1c(param_1);
    app_timer_create_new
              (param_1 + 0x72,iVar6,uVar7,(int)*(short *)(param_1 + 0x7e),
               *(undefined2 *)(param_1 + 0x84),&uStack_2c);
  }
  return;
}


