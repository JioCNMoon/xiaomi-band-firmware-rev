// FUN_0c23feb4 @ 0xc23feb4  (thumb)

undefined4 FUN_0c23feb4(int param_1,char *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 uVar12;
  int aiStack_2c [2];
  
  iVar9 = *(int *)(param_1 + 0x18);
  *param_4 = 1;
  piVar2 = (int *)(*pcRam200c9ae0)(0x448,1);
  *(int **)(param_1 + 0x120) = piVar2;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  *(byte *)(iVar9 + 0x1c3) = *(byte *)(iVar9 + 0x1c3) | 4;
  piVar2[0x110] = param_3;
  piVar2[0x111] = (int)param_2;
  iVar9 = FUN_0c25fd30(0,0x2cb419b0);
  *piVar2 = iVar9;
  if (iVar9 == 0) {
    iVar9 = 0;
    goto LAB_0c240024;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x5b0);
  uVar6 = *(undefined4 *)(param_1 + 0x78);
  aiStack_2c[0] = 0;
  iVar3 = func_0x0c4c85b0(param_2);
  if (param_2[iVar3 + -1] == '.') {
    uVar4 = iVar3 + 0x11;
  }
  else {
    uVar4 = iVar3 + 0x12;
  }
  if (0x110 < uVar4) {
    uVar5 = 0xd;
LAB_0c240352:
    FUN_0c23f74c(param_1,0x2cb419d8,uVar5);
    iVar9 = *piVar2;
    goto LAB_0c240024;
  }
  *(undefined4 *)((int)piVar2 + 9) = 0x10000;
  *(undefined4 *)((int)piVar2 + 0xd) = 0x100;
  *(undefined4 *)((int)piVar2 + 0x11) = 0;
  puVar10 = (undefined4 *)((int)piVar2 + 0x15);
  cVar1 = *param_2;
  while (pcVar7 = param_2, cVar1 != '\0') {
    while (iVar3 = FUN_0c130bb0(pcVar7,0x2e), iVar3 == 0) {
      iVar3 = func_0x0c4c85b0(pcVar7);
      if (0x3e < iVar3 - 1U) goto LAB_0c24034a;
      *(char *)puVar10 = (char)iVar3;
      pcVar8 = pcVar7 + iVar3;
      func_0x0c4c8db0((int)puVar10 + 1,pcVar7,iVar3);
      puVar10 = (undefined4 *)((int)puVar10 + 1 + iVar3);
      pcVar7 = pcVar8;
      if (*pcVar8 == '\0') goto LAB_0c23ffc2;
    }
    iVar11 = iVar3 - (int)pcVar7;
    if (0x3e < iVar11 - 1U) {
LAB_0c24034a:
      uVar5 = 1;
      piVar2[0x83] = 0;
      goto LAB_0c240352;
    }
    *(char *)puVar10 = (char)iVar11;
    param_2 = (char *)(iVar3 + 1);
    func_0x0c4c8db0((int)puVar10 + 1,pcVar7,iVar11);
    puVar10 = (undefined4 *)((int)puVar10 + 1 + iVar11);
    cVar1 = *param_2;
  }
LAB_0c23ffc2:
  *puVar10 = 0x10000;
  *(undefined1 *)(puVar10 + 1) = 1;
  piVar2[0x83] = (int)puVar10 + (5 - ((int)piVar2 + 9));
  *(undefined1 *)(piVar2 + 2) = 1;
  FUN_0c240c3c(piVar2 + 0x84,3000);
  uVar12 = FUN_0c23b824(param_1,0,1);
  if (((int)((ulonglong)uVar12 >> 0x20) < (int)(uint)((int)uVar12 == 0)) ||
     (iVar3 = FUN_0c264134(aiStack_2c), iVar3 != 0)) {
LAB_0c24000c:
    (*pcRam200c9aec)(0);
    FUN_0c263cb0(aiStack_2c);
  }
  else {
    *(undefined1 *)(aiStack_2c[0] + 0xdc0) = 1;
    uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2712,uVar5);
    if ((((((uVar4 & 0xfb) != 0) && (uVar4 != 0x30)) ||
         ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x27fe,0x2cb419fc), (uVar4 & 0xfb) != 0 &&
          (uVar4 != 0x30)))) ||
        ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x4e2b,&UNK_0c2ffe95), (uVar4 & 0xfb) != 0 &&
         (uVar4 != 0x30)))) ||
       (((((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2711,piVar2 + 0x84), (uVar4 & 0xfb) != 0 &&
           (uVar4 != 0x30)) ||
          ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x271f,(int)piVar2 + 9), (uVar4 & 0xfb) != 0 &&
           (uVar4 != 0x30)))) ||
         (((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x3c,piVar2[0x83]), (uVar4 & 0xfb) != 0 &&
           (uVar4 != 0x30)) ||
          ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2727,iVar9), (uVar4 & 0xfb) != 0 && (uVar4 != 0x30)
           ))))) ||
        (((((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0xb5,2), (uVar4 & 0xfb) != 0 && (uVar4 != 0x30)) ||
           ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x9b,(int)uVar12), (uVar4 & 0xfb) != 0 &&
            (uVar4 != 0x30)))) ||
          ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2774,*(undefined4 *)(param_1 + 0x80)),
           (uVar4 & 0xfb) != 0 && (uVar4 != 0x30)))) ||
         ((iVar9 = *(int *)(param_1 + 0x128), iVar9 != 0 &&
          (((iVar3 = FUN_0c12bc8c(2), iVar9 != iVar3 &&
            (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2735,*(undefined4 *)(param_1 + 0x128)),
            (uVar4 & 0xfb) != 0)) && (uVar4 != 0x30)))))))))) goto LAB_0c24000c;
    uVar4 = (uint)*(byte *)(param_1 + 0x65e);
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x29,1);
      if (((uVar4 & 0xfb) != 0) && (uVar4 != 0x30)) goto LAB_0c24000c;
      uVar4 = (uint)*(byte *)(param_1 + 0x65e);
    }
    if ((((((((int)(uVar4 << 0x18) < 0) &&
            (uVar4 = FUN_0c25f9e4(aiStack_2c[0],99,1), (uVar4 & 0xfb) != 0)) && (uVar4 != 0x30)) ||
          (((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x51,*(byte *)(param_1 + 0x661) >> 1 & 2),
            (uVar4 & 0xfb) != 0 && (uVar4 != 0x30)) ||
           ((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x40,
                                  ((uint)*(byte *)(param_1 + 0x661) << 0x1e) >> 0x1f),
            (uVar4 & 0xfb) != 0 && (uVar4 != 0x30)))))) ||
         ((((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0xe8,
                                  ((uint)*(byte *)(param_1 + 0x661) << 0x1c) >> 0x1f),
            (uVar4 & 0xfb) != 0 && (uVar4 != 0x30)) ||
           ((((int)((uint)*(byte *)(param_1 + 0x3f0) << 0x1e) < 0 &&
             (((uVar4 = FUN_0c25f9e4(aiStack_2c[0],0xe9,1), uVar4 != 0 && (uVar4 != 4)) &&
              (uVar4 != 0x30)))) ||
            (((*(int *)(param_1 + 0x514) != 0 &&
              (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2751), uVar4 != 0)) &&
             ((uVar4 != 4 && (uVar4 != 0x30)))))))) ||
          ((((*(int *)(param_1 + 0x5fc) != 0 &&
             (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x9d75), uVar4 != 0)) && (uVar4 != 4)) &&
           (uVar4 != 0x30)))))) ||
        ((((*(int *)(param_1 + 0x50c) != 0 &&
           (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x2771), uVar4 != 0)) && (uVar4 != 4)) &&
         (uVar4 != 0x30)))) ||
       (((((*(int *)(param_1 + 0x538) != 0 &&
           (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x27b9), uVar4 != 0)) &&
          ((uVar4 != 4 && (uVar4 != 0x30)))) ||
         ((((int)((uint)*(byte *)(param_1 + 0x3f0) << 0x1f) < 0 &&
           (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0xac,1), uVar4 != 0)) &&
          ((uVar4 != 4 && (uVar4 != 0x30)))))) ||
        ((((((*(int *)(param_1 + 0x3d4) != 0 &&
             (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x4e8c), uVar4 != 0)) && (uVar4 != 4)) &&
           (uVar4 != 0x30)) ||
          (((*(int *)(param_1 + 0x3d8) != 0 &&
            (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x277d), uVar4 != 0)) &&
           ((uVar4 != 4 && (uVar4 != 0x30)))))) ||
         ((((*(int *)(param_1 + 0x17c) != 0 &&
            (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x4e7e), uVar4 != 0)) &&
           ((uVar4 != 4 && (uVar4 != 0x30)))) ||
          (((((*(int *)(param_1 + 300) != 0 &&
              (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x276f), uVar4 != 0)) && (uVar4 != 4)) &&
            (uVar4 != 0x30)) ||
           (((*(int *)(param_1 + 0x5d0) != 0 &&
             (uVar4 = FUN_0c25f9e4(aiStack_2c[0],0x283a), uVar4 != 0)) &&
            ((uVar4 != 4 && (uVar4 != 0x30)))))))))))))) goto LAB_0c24000c;
    FUN_0c25f9e4(aiStack_2c[0],0xd8,*(byte *)(param_1 + 0x3f0) >> 2);
    *(int *)(aiStack_2c[0] + 0x648) = param_1;
    *(undefined **)(aiStack_2c[0] + 0x644) = &UNK_0c2ffe11;
    piVar2[1] = aiStack_2c[0];
    iVar9 = FUN_0c256eb0(uVar6);
    if (iVar9 == 0) {
      (*pcRam200c9aec)();
LAB_0c240336:
      piVar2[0x10f] = piVar2[0x10f] + 1;
      return 0;
    }
    (*pcRam200c9aec)(0);
    FUN_0c263cb0(aiStack_2c);
    if (uVar4 == 0) goto LAB_0c240336;
  }
  iVar9 = *piVar2;
LAB_0c240024:
  FUN_0c25fd7c(iVar9);
  **(undefined4 **)(param_1 + 0x120) = 0;
  FUN_0c263cb0(piVar2 + 1);
  FUN_0c263cb0(piVar2 + 0x88);
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x120));
  *(undefined4 *)(param_1 + 0x120) = 0;
  return 0;
}


