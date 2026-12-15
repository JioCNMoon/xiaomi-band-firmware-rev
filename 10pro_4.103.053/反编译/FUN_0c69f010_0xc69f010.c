// FUN_0c69f010 @ 0xc69f010  (thumb)

void FUN_0c69f010(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int aiStack_20 [2];
  
  if (((piRam20108b58 == (int *)0x0) || (*piRam20108b58 == 0)) ||
     (piVar2 = (int *)func_0x0c595db0(param_2), piVar2 == (int *)0x0)) {
    return;
  }
  iVar7 = *piVar2;
  iVar6 = piVar2[1];
  if (((piRam20108b58 != (int *)0x0) && (iVar6 != 0)) &&
     ((*piRam20108b58 != 0 &&
      ((bVar1 = *(byte *)(*piRam20108b58 + 0x10), 1 < bVar1 && (bVar1 != 5)))))) {
    piVar2 = piRam20108b58;
    if (piRam20108b58[2] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam20108b58;
      piRam20108b58[2] = 0;
    }
    *(char *)(piVar2 + 5) = (char)iVar6;
    piVar2[6] = iVar7;
    *(undefined1 *)((int)piVar2 + 0xd) = 1;
    FUN_0c69e8c8(2,1);
    (**(code **)(piRam20108b58[4] + 0x20))(piRam20108b58[4],1,iVar6);
  }
  aiStack_20[1] = 0;
  if ((((piRam20108b64 != (int *)0x0) && (iVar3 = *piRam20108b64, iVar3 != 0)) &&
      ((char)piRam20108b64[7] != '\0')) && (iVar8 = *(int *)(iVar3 + 8), iVar8 != 0)) {
    aiStack_20[0] = iVar7;
    if (*(char *)((int)piRam20108b64 + 0x1d) == '\0') {
      iVar7 = FUN_0c878cf4(iVar8,1);
      iVar3 = FUN_0c878d38(iVar8,1);
      if (iVar7 < iVar6) {
        FUN_0c65d560(piRam20108b64 + 1,iVar3,iVar6);
      }
      else if (iVar6 < iVar3) {
        FUN_0c65d560(piRam20108b64 + 1,iVar6,iVar7);
      }
      iVar7 = FUN_0ca52f6c(aiStack_20);
      if (iVar7 == 0) {
        return;
      }
      uVar4 = *(undefined4 *)(iVar7 + 8);
      FUN_0ca4ef40(6,0,0x2cc65d38,0x2cc65e90,0x2cdcf5a0,uVar4);
      if (*(int *)(iVar8 + 0x18) != 0) {
        FUN_0c87c4c4(iVar8,*(int *)(iVar8 + 0x18),uVar4,iVar6);
        FUN_0c87c1a4(iVar8);
      }
      iVar3 = *piRam20108b64;
    }
    iVar7 = func_0x0c596490(*(undefined4 *)(iVar3 + 0xc),1);
    if (iVar7 != 0) {
      func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0xc),1);
    }
    iVar7 = *piRam20108b64;
    if (*(int *)(iVar7 + 0x14) == 0) {
      iVar7 = func_0x0c596490(*(undefined4 *)(iVar7 + 0x10),1);
      if (iVar7 != 0) {
        func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0x10),1);
      }
      iVar7 = *piRam20108b64;
    }
    FUN_0c5f6660(*(undefined4 *)(iVar7 + 0xc),0,0x2cc8e008,iVar6);
    if (*(int *)(*piRam20108b64 + 0x14) == 0) {
      uVar5 = *(undefined4 *)(*piRam20108b64 + 0x10);
      uVar4 = FUN_0ca41974(uRam2cdcba08);
      func_0x0c5973b8(uVar5,0x2cbe8de4,uVar4);
    }
  }
  return;
}


