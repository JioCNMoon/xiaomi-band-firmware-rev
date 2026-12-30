// FUN_0c7b0914 @ 0xc7b0914  (thumb)

undefined4 FUN_0c7b0914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c7b0784();
  if (iVar2 == 0) {
    FUN_0c7af8d0(3,0x2cc8c7e8,0x2cc8c7d8,0x11b,param_2);
    uVar7 = 0xffffffff;
  }
  else {
    if (*(char *)(iVar2 + 4) == '\x01') {
      uVar7 = *(undefined4 *)(iVar2 + 0x18);
      iVar6 = *(int *)(iVar2 + 0x1c);
    }
    else {
      uVar7 = *(undefined4 *)(iVar2 + 0x20);
      iVar6 = *(int *)(iVar2 + 0x24);
    }
    if (iVar6 == 3) {
      FUN_0c7af8d0(3,0x2cc8c6d0,0x2cb3d34c,0xba);
      cVar1 = *(char *)(iVar2 + 4);
      uVar7 = 0xffffffff;
    }
    else {
      uVar8 = FUN_0c1d4e0c(*(undefined4 *)(iVar2 + 8),param_4);
      uVar4 = (undefined4)(uVar8 >> 0x20);
      piVar3 = (int *)uVar8;
      if (*(char *)(iVar2 + 4) == '\0') {
        uVar10 = FUN_0c1e41fc(*(undefined4 *)(iVar2 + 8));
        uVar4 = (undefined4)(uVar10 >> 0x20);
        piVar3 = (int *)uVar10;
        FUN_0c1e0488(*(undefined4 *)(iVar2 + 8),uVar4,piVar3,uVar4,0x2cb3c60c);
        FUN_0c1e0488(*(undefined4 *)(iVar2 + 8),extraout_r1,piVar3,uVar4,0x2cb47da8);
        uStack_38 = uVar10;
        uVar9 = FUN_0c7afab4(*(undefined4 *)(iVar2 + 8),&uStack_38,uVar7,iVar6,1,&uStack_38,uVar8);
        uVar7 = (undefined4)uVar9;
        uVar5 = *(undefined4 *)(iVar2 + 8);
        if (uVar10 < 0xfffffff500000000) {
          return uVar7;
        }
        FUN_0c2147f8(uVar5,(int)((ulonglong)uVar9 >> 0x20),piVar3,uVar4);
        iVar2 = *piVar3;
        *piVar3 = iVar2 + -1;
        if (0 < iVar2 + -1) {
          return uVar7;
        }
        FUN_0c1bad94(uVar5,extraout_r1_00,piVar3,uVar4);
        return uVar7;
      }
      uStack_2c = 0;
      uStack_30 = param_3;
      uStack_38 = uVar8;
      uVar9 = FUN_0c7afab4(*(undefined4 *)(iVar2 + 8),&uStack_38,uVar7,iVar6,2,&uStack_38);
      uVar7 = (undefined4)uVar9;
      uVar5 = *(undefined4 *)(iVar2 + 8);
      if (0xfffffff4ffffffff < uVar8) {
        FUN_0c2147f8(uVar5,(int)((ulonglong)uVar9 >> 0x20),piVar3,uVar4);
        iVar6 = *piVar3;
        *piVar3 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1bad94(uVar5,extraout_r1_01,piVar3,uVar4);
        }
      }
      cVar1 = *(char *)(iVar2 + 4);
    }
    if (cVar1 == '\x01') {
      if (*(int *)(iVar2 + 0x24) != 3) {
        FUN_0c7afab4(*(undefined4 *)(iVar2 + 8),0,*(undefined4 *)(iVar2 + 0x20),
                     *(int *)(iVar2 + 0x24),0,0);
        return uVar7;
      }
    }
  }
  return uVar7;
}


