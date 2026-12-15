// FUN_0c537d0c @ 0xc537d0c  (thumb)

undefined4 FUN_0c537d0c(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  code *pcVar4;
  undefined1 *unaff_r6;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined1 auStack_60 [16];
  byte *pbStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  uVar6 = *param_1;
  if ((param_1[1] != 0) && (iVar2 = FUN_0c9c1c94(), iVar2 != 0)) {
    piVar5 = (int *)puVar1[1];
    *puVar1 = uVar6;
    puVar1[1] = iVar2;
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
    param_1[0xf] = puVar1;
    param_1[0x10] = &UNK_0c537f31;
    param_1[0x11] = 0xc537009;
    param_1[0x12] = 0xc536f5d;
    param_1[0x13] = 0xc537035;
    param_1[0x14] = 0xc536f75;
    param_1[0x15] = 0;
    return 0xc536f5d;
  }
  iVar2 = FUN_0ca47fd4();
  pbVar3 = (byte *)(uint)(byte)unaff_r6[0x1c];
  *pbVar3 = unaff_r6[0x1c];
  *unaff_r6 = (char)*(undefined4 *)((param_3 >> 0x11) + 0x74);
  uStack_28 = *(undefined4 *)(unaff_r6 + 0x74);
  puStack_2c = param_1;
  FUN_0c537d0c();
  uVar8 = CONCAT44(extraout_r1,pbVar3);
  pcVar4 = *(code **)(**(int **)(iVar2 + 0x7c) + 0xc);
  if (pcVar4 != (code *)0xc5346f9) {
    uVar8 = (*pcVar4)(*(int **)(iVar2 + 0x7c),pbVar3);
  }
  iStack_48 = (int)((ulonglong)uVar8 >> 0x20);
  pbStack_50 = (byte *)uVar8;
  uStack_4c = *(undefined4 *)(iVar2 + 0x5c);
  bVar7 = (int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1f) < 0;
  if (bVar7) {
    iStack_48 = *(int *)(iVar2 + 0x34);
  }
  if (!bVar7) {
    iStack_48 = iVar2 + 0x2d;
  }
  *(byte **)(iVar2 + 0x1c) = pbStack_50;
  uStack_44 = 0x1e0;
  uStack_40 = 0x1e0;
  uStack_3c = CONCAT31(uStack_3c._1_3_,*(undefined1 *)(iVar2 + 8));
  uVar6 = FUN_0c5329d8(&pbStack_50);
  *(undefined4 *)(iVar2 + 0x10) = uVar6;
  if (*(char *)(iVar2 + 8) == '\0') {
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
    FUN_0c537ad8(iVar2,*(undefined4 *)(iVar2 + 0x5c));
    (**(code **)(**(int **)(iVar2 + 0xc) + 0xc))();
    return 0;
  }
  iStack_64 = iVar2;
  FUN_0c279ae4(auStack_60,0);
  *(undefined1 **)(iVar2 + 0x80) = auStack_60;
  if ((cRam2010400c != '\0') && (*(int *)(iVar2 + 0x84) == 0)) {
    uVar6 = FUN_0c9c1e5c(0x10);
    *(undefined4 *)(iVar2 + 0x84) = uVar6;
    FUN_0c279ae4(uVar6,0);
  }
  FUN_0ca45004(&pbStack_50);
  pbStack_50 = (byte *)0x64;
  uStack_3c = 0x20000;
  FUN_0ca45480(auStack_68,&pbStack_50,&UNK_0c5380c1,&iStack_64);
  FUN_0c279b38(auStack_60);
  *(undefined4 *)(iVar2 + 0x80) = 0;
  uVar6 = FUN_0c279b00(auStack_60);
  return uVar6;
}


