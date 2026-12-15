// FUN_0c8dcb00 @ 0xc8dcb00  (thumb)

void FUN_0c8dcb00(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [64];
  
  iVar6 = param_1[3];
  uVar7 = *param_1;
  iVar1 = FUN_0c19d3ac(iVar6);
  FUN_0c19e294(iVar6,0x2cccdc28);
  FUN_0c19e5e0(iVar6,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(iVar6,0xffffffff);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0c8dc5c4(iVar6);
  }
  else {
    puVar3 = (undefined4 *)FUN_0c19df0c(iVar6,0xffffffff);
    FUN_0c19d3c4(iVar6,0xfffffffe);
  }
  FUN_0c19e294(iVar6,uVar7);
  FUN_0c19e5e0(iVar6,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(iVar6,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c19d3c4(iVar6,iVar1);
    iVar1 = FUN_0c1a5a10(iVar6,1,auStack_8c);
    if ((iVar1 == 0) || (FUN_0c1a5c80(iVar6,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(iVar6,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(iVar6,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(iVar6,0x2cccdcb0,&stack0xfffffff8);
    FUN_0c19f2f4(iVar6,2);
    FUN_0c19f248(iVar6);
    return;
  }
  FUN_0c8e35bc(iVar6,0xffffffff);
  iVar2 = FUN_0c19e420(iVar6,0xffffffff,0x2cccdca8);
  if (iVar2 == 5) {
    uVar7 = FUN_0c19d3ac(iVar6);
    FUN_0c19e0bc(iVar6);
LAB_0c8dcb86:
    iVar2 = FUN_0c19f250(iVar6,uVar7);
    if (iVar2 != 0) {
      do {
        iVar2 = FUN_0c19d6c0(iVar6,0xffffffff);
        if (iVar2 == 7) {
          uVar8 = FUN_0c1a00b4(iVar6,0xffffffff,0x2cccdc9c);
          puVar4 = (undefined4 *)uVar8;
          if (puVar4[4] == -2) goto LAB_0c8dcb86;
          puVar4[4] = 0xfffffffe;
          FUN_0c37b2b4(*puVar3,(int)((ulonglong)uVar8 >> 0x20),*puVar4);
        }
        FUN_0c19d3c4(iVar6,0xfffffffe);
        iVar2 = FUN_0c19f250(iVar6,uVar7);
        if (iVar2 == 0) break;
      } while( true );
    }
    FUN_0c19e704(iVar6,iVar2,iVar2);
    FUN_0c19ea14(iVar6,0xfffffffd,0x2cccdca8);
  }
  iVar2 = *(int *)(iVar6 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  else {
    iVar5 = (**(int **)(iVar6 + 0x14) + (iVar1 + 1) * 0x10) - iVar2;
    iVar1 = iVar5 >> 4;
    if (0 < iVar5) {
      *(int *)(iVar6 + 0xc) = iVar2 + 0x10;
      *(undefined1 *)(iVar2 + 8) = 0;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        iVar2 = *(int *)(iVar6 + 0xc);
        *(int *)(iVar6 + 0xc) = iVar2 + 0x10;
        *(undefined1 *)(iVar2 + 8) = 0;
      }
      iVar5 = 0;
      iVar2 = *(int *)(iVar6 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar5 = iVar1 * 0x10;
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar1 = (int)(short)(*(int **)(iVar6 + 0x14))[8];
    if (iVar1 + 1 < 0 != SCARRY4(iVar1,1)) {
      FUN_0c1a87b4(iVar6,iVar2 + iVar5,0);
      *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + iVar5;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar6 + 0xc) = iVar2 + iVar5;
  return;
}


