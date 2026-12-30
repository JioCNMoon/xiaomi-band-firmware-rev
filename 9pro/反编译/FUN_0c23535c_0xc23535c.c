// FUN_0c23535c @ 0xc23535c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23535c(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  
  if ((param_1 == 0) || (piVar8 = *(int **)(param_1 + 4), piVar8 == (int *)0x0)) {
    uVar5 = 0x2c79bcac;
    goto LAB_0c23536e;
  }
  cVar1 = FUN_0c24a85c(3);
  cVar2 = FUN_0c24a85c(0);
  iVar3 = FUN_0c3ddad8();
  uVar6 = (uint)bRam200cbb78;
  uVar11 = (uint)(cVar1 == '\x01');
  uVar10 = (uint)(cVar2 == '\x01');
  iVar4 = iVar3;
  FUN_0c06b0e8(6,0x2c6a39b6,0x2c6b1b91,0x2c6a43b9,uVar10,uVar11,uVar6,iVar3);
  if ((((cVar2 == '\x01') && (cVar1 != '\x01')) && (bRam200cbb78 == 2)) && (iVar3 == 0)) {
    FUN_0c06b0e8(6,0x2c6a39fb,0x2c6b1b91,0x2c6a43b9,uVar10,uVar11,uVar6,iVar4);
    FUN_0c09996e(0x200c9508);
    FUN_0c099a74(0x200c9508,&UNK_0c2afc55,10000,0,0,0);
    FUN_0c22e8fc();
    iRam200cb9b0 = *piVar8;
    iRam200cb9b4 = piVar8[1];
    *_FUN_0c235580 = 1;
    iVar4 = FUN_0c3c8910();
    if (iVar4 != 2) {
      FUN_0c06b0e8(6,0x2c6a3a26,0x2c6b1b91,0x2c6a43b9);
      FUN_0c3ce76c(0x2c6a3a4a,7);
    }
    FUN_0c22f80c(piVar8,1);
    uRam200cb9a8 = FUN_0c2352c0(uRam200cb9a8,param_1);
    __request_create(param_1);
    return;
  }
  cRam200cba77 = *(char *)((int)piVar8 + 0x52);
  if (cRam200cba77 == '\0') {
    iVar3 = FUN_0c3c8910();
    if ((iVar3 == 2) && (cRam200cb8e8 == '\0')) {
      if ((cRam200cba75 == '\0') && (cRam200c9ab5 == '\0')) {
        if ((iRam200cbaf0 != 0) && (piVar8[1] == iRam200cb95c && *piVar8 == iRam200cb958)) {
          FUN_0c06b0e8(6,0x2c6a3a70,0x2c6b1b91,0x2c6a43b9,uVar10,uVar11,uVar6,iVar4);
          FUN_0c2351ac(iRam200cbaf0,param_1);
          return;
        }
LAB_0c2354e0:
        FUN_0c22fae0(param_1);
        return;
      }
      if (piVar8[1] == iRam200cb95c && *piVar8 == iRam200cb958) {
        __request_create(iRam200cbb04);
        iRam200cbb04 = param_1;
        return;
      }
      uVar7 = 0;
      uVar5 = 1;
      goto LAB_0c2354ae;
    }
LAB_0c2354b6:
    uVar5 = 1;
  }
  else {
    if ((undefined4 *)piVar8[0x15] == (undefined4 *)0x0) {
      uVar5 = 0x2c67de8d;
LAB_0c23536e:
      FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a43b9,uVar5);
      return;
    }
    piVar9 = *(int **)piVar8[0x15];
    if (piVar9 == (int *)0x0) {
      uVar5 = 0x2c6d12c4;
      goto LAB_0c23536e;
    }
    iVar4 = FUN_0c22f7a4();
    iVar3 = FUN_0c3c8910();
    if (((iVar3 == 2) && (cRam200cb8e8 == '\0')) && (cRam200c9ab5 == '\0')) {
      if (iRam200cbaf0 == 0) goto LAB_0c2354e0;
      iVar3 = *piVar9;
      if ((iVar4 != 0) && (iRam200cb98c == iVar3)) {
        FUN_0c2351ac(iRam200cbaf0,param_1);
        FUN_0c3ce964(0x2c6a3a59);
        return;
      }
    }
    else {
      iVar3 = *piVar9;
    }
    iRam200cb998 = *piVar8;
    iRam200cb99c = piVar8[1];
    iRam200cb98c = iVar3;
    if (iVar4 == 0) goto LAB_0c2354b6;
    uVar5 = 0;
  }
  uVar7 = 1;
LAB_0c2354ae:
  FUN_0c22f8e0(param_1,0,uVar5,uVar7);
  return;
}


