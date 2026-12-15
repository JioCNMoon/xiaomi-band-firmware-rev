// FUN_0c69b258 @ 0xc69b258  (thumb)

void FUN_0c69b258(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  if (unaff_r5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(unaff_r4 + 0x494);
    puVar6 = unaff_r5 + 0x10;
    do {
      uVar4 = *unaff_r5;
      uVar3 = unaff_r5[1];
      uVar1 = unaff_r5[2];
      uVar2 = unaff_r5[3];
      unaff_r5 = unaff_r5 + 4;
      *puVar5 = uVar4;
      puVar5[1] = uVar3;
      puVar5[2] = uVar1;
      puVar5[3] = uVar2;
      puVar5 = puVar5 + 4;
    } while (unaff_r5 != puVar6);
    uVar7 = FUN_0c915068(*(undefined4 *)(unaff_r4 + 0x494),0);
    *(undefined8 *)(unaff_r4 + 0x4d8) = uVar7;
  }
  func_0x0c596140(unaff_r4 + 0x20c,unaff_r4 + 0x494);
  uVar1 = FUN_0c69b07c();
  (*(code *)0x1c065829)(unaff_r4 + 0x22c,uVar1);
  return;
}


