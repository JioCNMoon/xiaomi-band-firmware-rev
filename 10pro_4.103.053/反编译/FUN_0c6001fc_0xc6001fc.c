// FUN_0c6001fc @ 0xc6001fc  (thumb)

undefined4 FUN_0c6001fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = iRam201052f4;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc50f4);
LAB_0c60032e:
    uVar1 = 0;
  }
  else {
    puVar3 = *(undefined4 **)(iRam201052f4 + 0x30);
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = func_0x0c596660(0x30);
      *(undefined4 *)(iVar5 + 0x30) = uVar1;
      puVar3 = *(undefined4 **)(iRam201052f4 + 0x30);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46558,0x2cc454b0,0x2cdc50f4);
        goto LAB_0c60032e;
      }
    }
    iVar5 = iRam201052f4;
    *puVar3 = 0xffffff;
    iVar4 = *(int *)(iVar5 + 0x30);
    uVar1 = FUN_0ca41974(uRam2cdc3d2c);
    iVar5 = iRam201052f4;
    *(undefined4 *)(iVar4 + 4) = uVar1;
    *(undefined4 *)(*(int *)(iVar5 + 0x30) + 0xc) = 0xffffff;
    iVar4 = *(int *)(iVar5 + 0x30);
    uVar1 = FUN_0ca41974(0x2cc46460);
    iVar5 = iRam201052f4;
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
    *(undefined4 *)(*(int *)(iVar5 + 0x30) + 0x18) = 0xffffff;
    iVar4 = *(int *)(iVar5 + 0x30);
    uVar1 = FUN_0ca41974(0x2cc46594);
    iVar5 = iRam201052f4;
    *(undefined4 *)(iVar4 + 0x1c) = uVar1;
    *(undefined4 *)(*(int *)(iVar5 + 0x30) + 0x24) = 0xffffff;
    iVar4 = *(int *)(iVar5 + 0x30);
    uVar1 = FUN_0ca41974(0x2cc4648c);
    iVar5 = iRam201052f4;
    *(undefined4 *)(iVar4 + 0x28) = uVar1;
    puVar3 = *(undefined4 **)(iVar5 + 0x28);
    if (puVar3 == (undefined4 *)0x0) {
      uVar1 = func_0x0c596660(0x38);
      iVar4 = iRam201052f4;
      *(undefined4 *)(iVar5 + 0x28) = uVar1;
      puVar3 = *(undefined4 **)(iVar4 + 0x28);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc465a4,0x2cc454b0,0x2cdc50f4);
        goto LAB_0c60032e;
      }
    }
    uVar1 = FUN_0ca41974(0x2cc465d0);
    *puVar3 = 0xffffff;
    puVar3[1] = uVar1;
    iVar5 = *(int *)(iRam201052f4 + 0x28);
    uVar1 = FUN_0ca41974(0x2cc465e4);
    *(undefined4 *)(iVar5 + 8) = 0xffffff;
    *(undefined4 *)(iVar5 + 0xc) = uVar1;
    iVar5 = *(int *)(iRam201052f4 + 0x28);
    uVar1 = FUN_0ca41974(0x2cc465f8);
    *(undefined4 *)(iVar5 + 0x10) = 0xffffff;
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
    iVar5 = *(int *)(iRam201052f4 + 0x28);
    uVar1 = FUN_0ca41974(0x2cc46610);
    *(undefined4 *)(iVar5 + 0x18) = 0xffffff;
    *(undefined4 *)(iVar5 + 0x1c) = uVar1;
    iVar5 = *(int *)(iRam201052f4 + 0x28);
    uVar1 = FUN_0ca41974(0x2cc46628);
    *(undefined4 *)(iVar5 + 0x20) = 0xffffff;
    *(undefined4 *)(iVar5 + 0x24) = uVar1;
    iVar5 = *(int *)(iRam201052f4 + 0x28);
    uVar1 = FUN_0ca41974(0x2cc4663c);
    *(undefined4 *)(iVar5 + 0x28) = 0xffffff;
    *(undefined4 *)(iVar5 + 0x2c) = uVar1;
    iVar5 = *(int *)(iRam201052f4 + 0x28);
    uVar2 = FUN_0ca41974(0x2cc46654);
    uVar1 = 1;
    *(undefined4 *)(iVar5 + 0x30) = 0xffffff;
    *(undefined4 *)(iVar5 + 0x34) = uVar2;
  }
  return uVar1;
}


