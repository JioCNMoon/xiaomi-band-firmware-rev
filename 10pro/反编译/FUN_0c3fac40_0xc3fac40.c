// FUN_0c3fac40 @ 0xc3fac40  (thumb)

undefined4 FUN_0c3fac40(void)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  undefined2 *puVar4;
  undefined4 unaff_r5;
  undefined2 *unaff_r7;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  iVar2 = FUN_0c31ae94(0x2cb8630c,1);
  if (iVar2 != 0) {
    puVar4 = unaff_r7 + 10;
    func_0x0c4c8980(puVar4);
    FUN_0c985608(unaff_r7 + 0x20);
    FUN_0c985608(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x38) = 300;
    *(undefined **)(unaff_r7 + 0x14) = &UNK_0ca46249;
    *(undefined4 *)(unaff_r7 + 0x54) = 300;
    unaff_r7[0xd] = 0x2d;
    *(undefined2 **)(unaff_r7 + 0x1c) = unaff_r7 + 0x3c;
    *(undefined **)(unaff_r7 + 0x1a) = &UNK_0ca462d9;
    *(undefined1 *)(unaff_r7 + 0xe) = 4;
    pcVar3 = pcRam200eb6e8;
    *(undefined2 **)(unaff_r7 + 0x16) = unaff_r7 + 0x20;
    (*pcVar3)(puVar4);
    puVar5 = (undefined4 *)(unaff_r7 + 4);
    pcVar3 = *(code **)(iRam200eb688 + 0x2c);
    *(undefined8 *)(unaff_r7 + 4) = 0xf0000000a8;
    (*pcVar3)(0x100000,*puVar5,*(undefined4 *)(unaff_r7 + 6));
    MobileSMS(1);
    func_0x0c4c8980(unaff_r7 + 0x3c);
    FUN_0c31adb0(0x2cb86324,unaff_r7 + 0x3c,0x2cb88ea8);
    uVar1 = (undefined2)unaff_r5;
    *unaff_r7 = uVar1;
    FUN_0c12bd34(1);
    unaff_r7[2] = uVar1;
    FUN_0c12bd34(4,unaff_r7 + 2,10);
    unaff_r7[4] = uVar1;
    FUN_0c12bd34(1,puVar5,10);
    unaff_r7[10] = uVar1;
    *(char *)(unaff_r7 + 0xb) = (char)unaff_r5;
    FUN_0c12bd34(2,puVar4,10);
    *(undefined2 **)(unaff_r7 + 0x20) = unaff_r7 + 0x3c;
    *(undefined2 **)(unaff_r7 + 0x22) = unaff_r7;
    *(undefined2 **)(unaff_r7 + 0x24) = unaff_r7 + 2;
    *(undefined4 **)(unaff_r7 + 0x26) = puVar5;
    *(undefined2 **)(unaff_r7 + 0x28) = puVar4;
    *(undefined4 *)(unaff_r7 + 0x2a) = unaff_r5;
    uVar6 = FUN_0c131664();
    FUN_0c9e44d8(0x18,6,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  return 1;
}


