// FUN_0c9cb3c4 @ 0xc9cb3c4  (thumb)

int FUN_0c9cb3c4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    uVar5 = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (iVar1 = FUN_0ca6711c(), iVar1 == 0)) {
      if (param_2 == 0xffffffff) {
        do {
          iVar1 = FUN_0ca46250(*param_1);
          if (iVar1 == 0) goto LAB_0c9cb478;
          piVar4 = (int *)FUN_0ca40254();
        } while (*piVar4 == 4);
      }
      else {
        uVar5 = param_2 / 1000;
        iVar6 = (param_2 % 1000) * 1000000;
        FUN_0ca61a5c(1,&uStack_30);
        uStack_40 = uVar5 + uStack_30;
        iStack_38 = iStack_28 + iVar6;
        iStack_3c = iStack_2c + (uint)CARRY4(uVar5,uStack_30);
        if (999999999 < iStack_38) {
          bVar7 = 0xfffffffe < uStack_40;
          uStack_40 = uStack_40 + 1;
          iStack_38 = iStack_38 + -1000000000;
          iStack_3c = iStack_3c + (uint)bVar7;
        }
        do {
          iVar1 = FUN_0ca462d8(*param_1,&uStack_40);
          iVar2 = FUN_0ca61a5c(1,&uStack_30);
          if (iVar2 != 0) {
            puVar3 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d12f,iVar2,*puVar3);
            if (iVar1 == 0) {
LAB_0c9cb478:
              return (*(uint *)*param_1 & ~((int)*(uint *)*param_1 >> 0x1f)) + 1;
            }
            break;
          }
          uStack_40 = uVar5 + uStack_30;
          iStack_38 = iStack_28 + iVar6;
          iStack_3c = iStack_2c + (uint)CARRY4(uVar5,uStack_30);
          if (999999999 < iStack_38) {
            bVar7 = 0xfffffffe < uStack_40;
            uStack_40 = uStack_40 + 1;
            iStack_38 = iStack_38 + -1000000000;
            iStack_3c = iStack_3c + (uint)bVar7;
          }
          if (iVar1 == 0) goto LAB_0c9cb478;
          piVar4 = (int *)FUN_0ca40254();
        } while (*piVar4 == 4);
      }
      piVar4 = (int *)FUN_0ca40254();
      if (*piVar4 == 0x6e) {
        iVar1 = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ce13bf1,0x2ce1d12f,iVar1,*puVar3,param_1);
        FUN_0c9cada8();
        iVar1 = -1;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ce13bbb,0x2ce1d12f);
      FUN_0c9cada8();
      iVar1 = -6;
    }
  }
  return iVar1;
}


