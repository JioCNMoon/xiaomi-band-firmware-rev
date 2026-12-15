// FUN_0ca44d48 @ 0xca44d48  (thumb)

undefined4
FUN_0ca44d48(short *param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
            uint param_7)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 auStack_3c [6];
  
  if (((param_1 == (short *)0x0) || (*param_1 != 2)) || (param_2 < 0x10)) {
    return 4;
  }
  uVar1 = param_1[1];
  if (param_3 != 0) {
    sVar2 = 2;
    if (-1 < (int)(param_7 << 0x1e)) {
      iVar3 = FUN_0ca44670(param_1 + 2,4,2,auStack_3c,param_3,param_4,&puStack_44,&uStack_40);
      if (iVar3 == 0) {
        iVar3 = func_0x0cbbb1f8(*puStack_44);
        if (param_4 < iVar3 + 1U) {
          func_0x0cbbb490(param_3,*puStack_44,param_4);
          *(undefined1 *)(param_3 + param_4 + -1) = 0;
        }
        else {
          func_0x0cbbb490(param_3,*puStack_44);
        }
        goto LAB_0ca44d82;
      }
      switch(uStack_40) {
      case 1:
        if ((int)(param_7 << 0x1d) < 0) {
          return 6;
        }
        break;
      case 2:
      case 4:
        if ((int)(param_7 << 0x1d) < 0) {
          return 1;
        }
        break;
      case 3:
        if ((int)(param_7 << 0x1d) < 0) {
          return uStack_40;
        }
        break;
      default:
        FUN_0ca3dfe4(0x2ccfcd4c,0x8a,0x2cbbc434);
      }
      sVar2 = *param_1;
      param_7 = param_7 | 2;
    }
    iVar3 = FUN_0ca43fc0(sVar2,param_1 + 2,param_3,param_4);
    if (iVar3 == 0) {
      piVar4 = (int *)FUN_0ca40254();
      if (*piVar4 == 0x1c) {
        return 10;
      }
      FUN_0ca3dfe4(0x2ccfcd4c,0x9d,0x2cbbc434);
    }
  }
LAB_0ca44d82:
  if (param_5 != 0) {
    uVar6 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    if (-1 < (int)(param_7 << 0x1c)) {
      uVar5 = 0x2cbe5ca8;
      if ((param_7 & 0x20) == 0) {
        uVar5 = 0x2cbe5ca0;
      }
      iVar3 = FUN_0ca44894(uVar6,uVar5,auStack_3c,param_5,param_6,&uStack_40);
      if (iVar3 == 0) {
        iVar3 = func_0x0cbbb1f8(auStack_3c[0]);
        if (iVar3 + 1U <= param_6) {
          func_0x0cbbb490(param_5,auStack_3c[0]);
          return 0;
        }
        func_0x0cbbb490(param_5,auStack_3c[0],param_6);
        *(undefined1 *)(param_5 + param_6 + -1) = 0;
        return 0;
      }
    }
    FUN_0ca46938(param_5,param_6,0x2cc8e008,uVar6);
  }
  return 0;
}


