// FUN_0c8e6498 @ 0xc8e6498  (thumb)

void FUN_0c8e6498(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  
  iVar5 = *param_2;
  iVar1 = FUN_0c19d3ac(iVar5);
  iVar4 = param_2[0x21];
  if ((iVar4 == -2) || (param_2[0x20] == -2)) {
    iVar1 = FUN_0c1a5a10(iVar5,1,auStack_8c);
    if ((iVar1 == 0) || (FUN_0c1a5c80(iVar5,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(iVar5,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(iVar5,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(iVar5,0x2cccf418,&stack0xfffffff8);
    FUN_0c19f2f4(iVar5,2);
    FUN_0c19f248(iVar5);
    return;
  }
  FUN_0c19e670(iVar5,0xfff0b9d8,iVar4,iVar4 >> 0x1f);
  FUN_0c19e670(iVar5,0xfff0b9d8,param_2[0x20],param_2[0x20] >> 0x1f);
  uVar6 = FUN_0ca9ddec(param_1);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c19e0f0(iVar5,uVar2,(int)uVar6,uVar2);
  iVar4 = FUN_0c8e611c(iVar5);
  (**(code **)(iVar4 + 0xc))(iVar5,2,0);
  iVar4 = *(int *)(iVar5 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  else {
    iVar3 = (**(int **)(iVar5 + 0x14) + (iVar1 + 1) * 0x10) - iVar4;
    iVar1 = iVar3 >> 4;
    if (0 < iVar3) {
      *(int *)(iVar5 + 0xc) = iVar4 + 0x10;
      *(undefined1 *)(iVar4 + 8) = 0;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        iVar4 = *(int *)(iVar5 + 0xc);
        *(int *)(iVar5 + 0xc) = iVar4 + 0x10;
        *(undefined1 *)(iVar4 + 8) = 0;
      }
      iVar3 = 0;
      iVar4 = *(int *)(iVar5 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar3 = iVar1 * 0x10;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = (int)(short)(*(int **)(iVar5 + 0x14))[8];
    if (iVar1 + 1 < 0 != SCARRY4(iVar1,1)) {
      FUN_0c1a87b4(iVar5,iVar4 + iVar3,0);
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + iVar3;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar5 + 0xc) = iVar4 + iVar3;
  return;
}


