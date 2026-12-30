// FUN_0c3d3a74 @ 0xc3d3a74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d3a74(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c751f26;
    goto LAB_0c3d3a8c;
  }
  FUN_0c06b0e8(6,0x2c751f42,0x2c69dc67,0x2c75439b,param_1 + 8,param_2,param_3);
  iVar2 = iRam200cacd0;
  iVar4 = *(int *)(iRam200cacd0 + 0x68);
  if (((iVar4 == param_1) && (*(byte *)(iRam200cacd0 + 0x6c) == param_2)) &&
     (uVar3 = _FUN_0c3d3b84, *(byte *)(iRam200cacd0 + 0x6d) == param_3)) {
LAB_0c3d3ad4:
    uVar1 = 6;
LAB_0c3d3a8c:
    FUN_0c06b0e8(uVar1,uVar3,0x2c69dc67,0x2c75439b);
    return;
  }
  if ((*(byte *)(iRam200cacd0 + 0x6c) == 0) && (*(char *)(iRam200cacd0 + 0x6d) != '\0')) {
    if (param_2 == 0) {
      if (iVar4 == param_1) goto LAB_0c3d3b60;
    }
    else {
      if (param_3 == 0) {
        if (iVar4 == param_1) {
          iVar2 = FUN_0c3e1a9c();
          *(int *)(iRam200cacd0 + 100) =
               *(int *)(iRam200cacd0 + 100) + (iVar2 - *(int *)(iRam200cacd0 + 0x58));
        }
        uVar3 = 0x2c751f97;
        goto LAB_0c3d3ad4;
      }
      if (iVar4 == param_1) goto LAB_0c3d3b2a;
    }
  }
  else if (iVar4 == param_1) {
    if (param_2 != 0) {
      if (param_3 == 0) {
        iVar2 = FUN_0c3e1a9c();
        *(int *)(iRam200cacd0 + 100) =
             *(int *)(iRam200cacd0 + 100) + (iVar2 - *(int *)(iRam200cacd0 + 0x58));
        goto LAB_0c3d3b18;
      }
LAB_0c3d3b2a:
      uVar5 = FUN_0c3e1a9c();
      *(undefined8 *)(iVar2 + 0x58) = uVar5;
      goto LAB_0c3d3b18;
    }
LAB_0c3d3b60:
    if (param_3 == 0) {
      iVar2 = FUN_0c3e1a9c();
      *(int *)(iRam200cacd0 + 0x60) =
           *(int *)(iRam200cacd0 + 0x60) + (iVar2 - *(int *)(iRam200cacd0 + 0x50));
    }
    else {
      uVar5 = FUN_0c3e1a9c();
      *(undefined8 *)(iVar2 + 0x50) = uVar5;
    }
    goto LAB_0c3d3b18;
  }
  FUN_0c3d2fac(param_2,param_3);
  *(int *)(iRam200cacd0 + 0x68) = param_1;
LAB_0c3d3b18:
  iVar2 = iRam200cacd0;
  *(char *)(iRam200cacd0 + 0x6c) = (char)param_2;
  *(char *)(iVar2 + 0x6d) = (char)param_3;
  return;
}


