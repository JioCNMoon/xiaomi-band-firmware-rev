// FUN_0c4631c4 @ 0xc4631c4  (thumb)

uint FUN_0c4631c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 auStack_130 [4];
  undefined4 uStack_120;
  undefined1 auStack_11c [24];
  char cStack_104;
  char acStack_103 [231];
  undefined4 *puVar5;
  
  FUN_0c12a8bc(&uStack_120,0x100,0x2cb4c494,0x2cb9c788,param_1);
  pcVar3 = &cStack_104;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '.') {
      *pcVar3 = '_';
    }
  } while (pcVar3 != acStack_103 + 0xe2);
  iVar1 = func_0x0c4c85b0(&uStack_120);
  *(undefined4 *)((int)&uStack_120 + iVar1) = uRam2cbc8160;
  auStack_11c[iVar1] = uRam2cbc8164;
  iStack_140 = FUN_0c135784(&uStack_120,0);
  if (iStack_140 == 0) {
    auStack_130[0] = uRam2cd21600;
    auStack_130[1] = uRam2cd21604;
    auStack_130[2] = uRam2cd21608;
    auStack_130[3] = uRam2cd2160c;
    puVar4 = &uStack_120;
    iStack_13c = iStack_140;
    iStack_138 = iStack_140;
    iStack_134 = iStack_140;
    FUN_0c130d20(6,0x2cb9c928,0x2cb9d7e0,0x2cd21560,param_1,&uStack_120);
    uVar7 = FUN_0c110a98(&uStack_120,0x401);
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar1 = (int)uVar7;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb9c950,0x2cb9d7e0,0x2cd21560,param_1,puVar4);
      auStack_144._0_2_ = 0;
      auStack_144[2] = 0;
    }
    else {
      piVar6 = &iStack_140;
      puVar4 = auStack_130;
      do {
        puVar5 = puVar4 + 1;
        FUN_0c110524(iVar1,uVar2,*puVar4,0,0);
        FUN_0c11129c(iVar1,piVar6,4);
        piVar6 = piVar6 + 1;
        uVar2 = extraout_r1;
        puVar4 = puVar5;
      } while (puVar5 != &uStack_120);
      FUN_0c0f9e48(iVar1);
      auStack_144[2] = (undefined1)((uint)iStack_140 >> 0x10);
      auStack_144._0_2_ = (undefined2)iStack_140;
    }
  }
  else {
    auStack_144._0_3_ = 0xd84ff;
  }
  return (uint)(uint3)auStack_144._0_3_;
}


