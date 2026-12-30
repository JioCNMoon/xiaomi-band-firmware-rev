// FUN_0c3160a0 @ 0xc3160a0  (thumb)

int FUN_0c3160a0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r4 + 0x5b0) = param_1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe10) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe14) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe18) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe1c) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe20) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe24) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe28) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe2c) = uVar1;
  uVar1 = FUN_0c313360();
  *(undefined4 *)(unaff_r4 + 0xe30) = uVar1;
  uVar1 = FUN_0c313360();
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xe34) = uVar1;
  aod_alarm_cb(uVar2);
  FUN_0c313304();
  iVar3 = FUN_0c316894(unaff_r4 + 0x5b8);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb5cf38,0x2cd00fc8,0x161);
    aod_alarm_cb();
    return iVar3;
  }
  FUN_0c144db4();
  getPrototypeOf();
  FUN_0c3194c8();
  FUN_0c129854(unaff_r7 + 8);
  FUN_0c1298a4(unaff_r7 + 8,0x2000);
  iVar3 = FUN_0c129a10(unaff_r4 + 0x1c,unaff_r7 + 8,&UNK_0c3d6281);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cb5cf5c,0x2cd00f68,0x144);
    piVar4 = (int *)FUN_0c1245bc();
    if (0 < *piVar4) {
      FUN_0c130d20(3,0x2cb5cf90,0x2cd00fc8,0x170);
      FUN_0c144de4();
      aod_alarm_cb();
      piVar4 = (int *)FUN_0c1245bc();
      return -*piVar4;
    }
  }
  *(int *)(unaff_r6 + 0x1c) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0x19) = 1;
  return 0;
}


