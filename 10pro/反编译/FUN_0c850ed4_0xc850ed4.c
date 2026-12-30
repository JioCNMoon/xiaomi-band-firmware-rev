// FUN_0c850ed4 @ 0xc850ed4  (thumb)

void FUN_0c850ed4(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint extraout_r1;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_r8;
  undefined4 auStack_440 [2];
  undefined2 auStack_438 [510];
  int aiStack_3c [2];
  int iStack_34;
  undefined4 uStack_30;
  
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar1 = draw_weather_info(*(undefined4 *)(iVar4 + 0x10));
    if (iVar1 == 0) {
      iVar4 = FUN_0c21edf0(*(undefined4 *)(iVar4 + 0x20));
      uVar5 = 0;
      if (iVar4 == 0) {
        return;
      }
      goto LAB_0c850f56;
    }
    iVar4 = FUN_0c21ed98(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0xc));
    if (iVar4 == 0) {
      return;
    }
    iVar4 = 0x2cca4308;
    FUN_0c85475c(3,0x2cc960e0,0x2cca4288,0x281);
    FUN_0c124180(0x2cca4208,0x281,0);
  }
  uVar5 = 0x2cca4644;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4608,0x28f);
  FUN_0c124180(0x2cca4208,0x28f,iVar4);
LAB_0c850f56:
  uVar3 = 0x283;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4288);
  FUN_0c124180(0x2cca4208,0x283,uVar5);
  uRam2cca4370 = ~uVar3 | extraout_r1;
  iStack_34 = (unaff_r8 | (uint)&stack0xfffffff0) * (unaff_r8 | (uint)&stack0xfffffff0);
  aiStack_3c[0] = 0x400;
  uStack_30 = uVar5;
  iVar4 = FUN_0c21c590(0x2cda9c9c,auStack_440,aiStack_3c);
  if ((iVar4 == 0) && (aiStack_3c[0] != 0)) {
    FUN_0c8580b4(extraout_r1,auStack_440,1);
  }
  aiStack_3c[0] = 0x400;
  iVar4 = FUN_0c21e9f8(auStack_440,aiStack_3c);
  if ((iVar4 == 0) && (aiStack_3c[0] != 0)) {
    puVar2 = (undefined1 *)FUN_0c130c74(auStack_440,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    iVar4 = func_0x0c4c85b0(auStack_440);
    *(undefined4 *)((int)auStack_440 + iVar4) = uRam2cca4678;
    *(undefined4 *)((int)auStack_440 + iVar4 + 4) = uRam2cca467c;
    *(undefined2 *)((int)auStack_438 + iVar4) = uRam2cca4680;
    FUN_0c8580b4(extraout_r1,auStack_440,1);
  }
  return;
}


