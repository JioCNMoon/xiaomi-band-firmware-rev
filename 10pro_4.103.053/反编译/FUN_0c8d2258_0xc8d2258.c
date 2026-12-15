// FUN_0c8d2258 @ 0xc8d2258  (thumb)

uint FUN_0c8d2258(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff94c);
    return 0xffffffff;
  }
  param_1 = (undefined4 *)*param_1;
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_2 < 0) {
    return 0xffffffff;
  }
  iVar4 = param_1[3];
  if ((iVar4 == 0) || (param_2 != param_1[2])) {
    lVar5 = FUN_0ca27eb8(*param_1,1,0,0,1);
    if (lVar5 < 0) {
      return 0xffffffff;
    }
    uVar6 = (**(code **)(param_1[1] + 0x10))(*param_1,param_2);
    iVar4 = (int)uVar6;
    bVar1 = false;
    FUN_0ca27eb8(*param_1,(int)((ulonglong)uVar6 >> 0x20),(int)lVar5,(int)((ulonglong)lVar5 >> 0x20)
                 ,0);
    if (extraout_r1 < 0) {
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      iVar3 = iVar4;
      do {
        if (*(int *)(iVar3 + 0x10) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar3 + 0x10) = 0;
        }
        iVar3 = iVar3 + 8;
      } while (iVar4 + 0x60 != iVar3);
      if (*(int *)(iVar4 + 0xbc) != 0) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(iVar4);
      return 0xffffffff;
    }
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    uVar2 = *(uint *)(iVar4 + 0xb8);
    if ((uVar2 <= param_4) && (uVar2 < 0x40000000)) {
      if (uVar2 == 0) goto LAB_0c8cb7ae;
      iVar3 = *(int *)(iVar4 + 0xbc);
      if (iVar3 != 0) goto LAB_0c8cb7fe;
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(iVar4 + 0xb8);
    if (param_4 < uVar2) {
      return 0xffffffff;
    }
    if (0x3fffffff < uVar2) {
      return 0xffffffff;
    }
    if (uVar2 == 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar4 + 0xbc);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    bVar1 = true;
LAB_0c8cb7fe:
    func_0x0c595e30(param_3,iVar3,uVar2 << 2);
    if (bVar1) {
      return uVar2;
    }
  }
LAB_0c8cb7ae:
  iVar3 = iVar4;
  do {
    if (*(int *)(iVar3 + 0x10) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 != iVar4 + 0x60);
  if (*(int *)(iVar4 + 0xbc) != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(iVar4);
  return uVar2;
}


