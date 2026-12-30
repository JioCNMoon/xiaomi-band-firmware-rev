// FUN_0c89d160 @ 0xc89d160  (thumb)

undefined4 FUN_0c89d160(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r7;
  undefined8 uVar7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_1;
  uVar2 = FUN_0c67e40c();
  *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  uVar7 = fusion_center_subscribe_all();
  FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0c67e40c();
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  uVar7 = fusion_center_subscribe_all();
  FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  uVar2 = FUN_0c67e40c();
  uVar3 = *(undefined4 *)(unaff_r5 + 0x24);
  uVar6 = *(undefined4 *)(unaff_r5 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  uVar2 = func_0x0c4c9138(uVar3);
  func_0x0c4c8e58();
  uVar1 = *(undefined2 *)(unaff_r4 + 0xe);
  *(undefined1 *)(unaff_r7 + 0x12) = *(undefined1 *)((int)unaff_r4 + 0x3a);
  *(undefined2 *)(unaff_r7 + 0x10) = uVar1;
  func_0x0c4c8758(uVar2,*(undefined4 *)(unaff_r7 + 0x10));
  uVar3 = FUN_0c67e49c(unaff_r4[0x10],unaff_r4[0x11]);
  func_0x0c4c9080(uVar3,uVar2);
  func_0x0c4c8d68(uVar2,0xff);
  func_0x0c4c83b8(uVar2,0);
  func_0x0c4c9168(uVar6);
  func_0x0c4c8b18(0,0,uVar6,unaff_r7 + 0x14);
  uVar3 = FUN_0c67e49c(*unaff_r4,unaff_r4[1]);
  uVar4 = unaff_r4[2];
  uVar5 = unaff_r4[3];
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = unaff_r4[8];
  uVar5 = unaff_r4[9];
  *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = unaff_r4[4];
  uVar5 = unaff_r4[5];
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = unaff_r4[6];
  uVar5 = unaff_r4[7];
  *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  uVar4 = unaff_r4[10];
  uVar5 = unaff_r4[0xb];
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  uVar3 = FUN_0c67e49c(uVar4,uVar5);
  *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x44) = 0x3f800000;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  func_0x0c4c8a00(uVar2,unaff_r7 + 0x24);
  func_0x0c4c8b50(uVar2,uVar6);
  func_0x0c4c8a88(uVar2);
  func_0x0c4c8ab0(uVar2);
  return 1;
}


