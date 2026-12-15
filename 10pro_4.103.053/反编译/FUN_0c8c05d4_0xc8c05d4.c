// FUN_0c8c05d4 @ 0xc8c05d4  (thumb)

void FUN_0c8c05d4(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  int iStack_28;
  int iStack_24;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc990c,0x2cc66bd0,0x2cdfd724,param_1,param_2);
    return;
  }
  if (iRam2011723c == 0) {
    iRam2011723c = FUN_0c38f7d4();
    FUN_0ca4ef40(6,0,0x2ccc9938,0x2cc66bd0,0x2cdfd724,iRam2011723c);
  }
  iVar3 = param_2;
  FUN_0ca4ef40(6,0,0x2ccc9958,0x2cc66bd0,0x2cdfd724,param_2);
  piVar2 = (int *)FUN_0c8fd198(0x18);
  if (piVar2 != (int *)0x0) {
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    puVar1 = piRam200eb32c;
    *piVar2 = 0x200eb328;
    piVar2[1] = (int)puVar1;
    iVar3 = iRam2011723c;
    *piRam200eb32c = (int)piVar2;
    piRam200eb32c = piVar2;
    iVar3 = FUN_0c37b218(iVar3,&iStack_28,param_2);
    if (iVar3 == 0) {
      piVar2[2] = iStack_28;
      piVar2[3] = iStack_24;
      *(undefined1 *)(piVar2 + 5) = 1;
      piVar2[4] = param_1;
      iVar3 = iRam2011723c;
      uVar6 = func_0x0c596168(param_1,0x2cd871c4);
      iVar3 = FUN_0c37b248(iVar3,(int)((ulonglong)uVar6 >> 0x20),iStack_28,iStack_24,param_1,
                           (int)uVar6);
      if (iVar3 == 0) {
        func_0x0c5964a8(param_1,0xc8c0561);
        func_0x0c595e50(param_1,0xc8c0561,0x27,piVar2);
        return;
      }
      uVar4 = func_0x0c5968e8(param_1);
      FUN_0ca4ef40(3,0,0x2ccc99bc,0x2cc66bd0,0x2cdfd724,iVar3,param_1,uVar4);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccc9994,0x2cc66bd0,0x2cdfd724,param_2);
    }
    piVar5 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar5;
    iVar3 = *piVar2;
    *piVar5 = iVar3;
    *piVar2 = 0;
    piVar2[1] = 0;
    if ((char)piVar2[5] != '\0') {
      FUN_0c37b2b4(iRam2011723c,iVar3,piVar2[2],piVar2[3]);
    }
    FUN_0c8fd1a8(piVar2);
    if (iRam200eb328 == 0x200eb328) {
      FUN_0c37b300(iRam2011723c);
      iRam2011723c = 0;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc9970,0x2cc66bd0,0x2cdfd724,iVar3);
  return;
}


