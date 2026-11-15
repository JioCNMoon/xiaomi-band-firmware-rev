//  @ 0xc39ca9c  (thumb)

undefined4 FUN_0c39ca9c(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *unaff_r4;
  int iVar5;
  int unaff_r7;
  undefined8 uVar6;
  
  iVar5 = *(int *)(*(int *)(*param_4 + 4) + 0x150);
  uVar6 = (**(code **)(*param_1 + 0xa8))();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (iVar5 == 0) {
    func_0x0c06b0e8(4,0x2c684359,0x2c744cc8,0x2c7400dd);
    uVar3 = 0;
  }
  else {
    piVar2 = (int *)func_0x0c34cc9c(iVar5,uVar3,(int)uVar6,uVar3);
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(4,0x2c706971,0x2c744cdf,0x2c744cdb);
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x18))();
    }
  }
  iVar1 = (**(code **)(*unaff_r4 + 0x90))();
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0x10;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(int *)(unaff_r7 + 0x10) = unaff_r7 + 4;
    pcVar4 = *(code **)(iVar1 + 8);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    (*pcVar4)();
  }
  uVar6 = (**(code **)(*(int *)unaff_r4[0x90] + 0xa8))();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  func_0x0c34e298(iVar5,uVar3,(int)uVar6,uVar3);
  (**(code **)(*(int *)unaff_r4[0x90] + 0x38))((int *)unaff_r4[0x90],0);
  return 0;
}


