// CreateHandle @ 0xc81f38c  (thumb)

void CreateHandle(short *param_1)

{
  undefined4 uVar1;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  short sStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  
  if (param_1 != (short *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 2);
    FUN_0ca4ef40(6,0,0x2ccafe5c,0x2ccb1358,0x2cdec694,*param_1,uVar1);
    func_0x0c596e18(auStack_170,0,0x160);
    uStack_168 = 0x11;
    sStack_160 = *param_1;
    uStack_15c = *(undefined4 *)(param_1 + 2);
    auStack_170[0] = 0x60f04;
    if (sStack_160 == 1) {
      uVar1 = *(undefined4 *)(param_1 + 6);
      uStack_158 = uVar1;
      FUN_0ca4ef40(6,0,0x2ccafe94,0x2ccb1358,0x2cdec694,uStack_15c,uVar1);
    }
    FUN_0c8ee6ac(auStack_170,0);
    FUN_0ca4ef40(6,0,0x2ccafec4,0x2ccb1358,0x2cdec694,*param_1,uVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafe44,0x2ccb1358,0x2cdec694);
  return;
}


