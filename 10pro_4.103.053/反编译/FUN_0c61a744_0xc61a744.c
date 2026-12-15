// FUN_0c61a744 @ 0xc61a744  (thumb)

void FUN_0c61a744(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_38 [8];
  
  iVar3 = iRam201057e4;
  if (iRam201057e4 == 0) {
    return;
  }
  FUN_0c61a568(iRam201057e4);
  if (*(char *)(iVar3 + 0x3d8) != '\0') {
    iVar3 = *(int *)(iVar3 + 0xb0);
    (**(code **)(iVar3 + 0x2c))(iVar3,1);
    iVar3 = iRam201057e4;
    iVar1 = FUN_0c54c948(0x2cc4bad8,0);
    iVar1 = iVar1 + 1;
    FUN_0c54c84c(0x2cc4bad8,iVar1);
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    aiStack_38[0] = iVar1;
    uVar4 = FUN_0ca4fa14(0);
    FUN_0ca4ef40(6,0,0x2cc4baf0,0x2cc4a27c,0x2cdc6ac4,0x98,uVar4,iVar1);
    FUN_0c8fa7bc(0x98,6,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,aiStack_38,6);
    func_0x0c596508(iVar3 + 0xb4,0xffffffff);
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0x1c))();
    if (*(int *)(iVar3 + 0x3d4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar3 + 0x3d4) = 0;
    }
    uVar2 = func_0x0c596ed8(0xc619101,8000,iVar3);
    *(undefined4 *)(iVar3 + 0x3d4) = uVar2;
    func_0x0c597040(uVar2,1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c61a780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam201057e4 + 0xb0) + 0x3c))();
  return;
}


