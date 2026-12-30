// FUN_0c54b040 @ 0xc54b040  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54b040(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  do {
    func_0x0c4c8d60(unaff_r6,_FUN_0c54b1c0,param_1);
LAB_0c54b04a:
    iVar3 = func_0x0c4c7ff0(*(undefined4 *)(unaff_r5 + -0xb8));
    uVar4 = uRam2cd1a694;
    if (iVar3 < 0x66) {
      uVar5 = *(undefined4 *)(unaff_r5 + -0x5c);
      uVar4 = FUN_0c548c2c(*unaff_r10 + unaff_r9);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      uVar4 = FUN_0c548cb8(*unaff_r10 + unaff_r9);
      FUN_0c543ccc(uVar5,*(undefined4 *)(unaff_r7 + 4),uVar4);
      func_0x0c4c7e08(1);
      FUN_0c988270(*unaff_r11);
    }
    else {
      uVar5 = FUN_0c125c38(uRam2cd1a694);
      iVar3 = func_0x0c4c9518(unaff_r5,uVar5);
      if (iVar3 != 0) {
        uVar5 = FUN_0c125c38(uVar4);
        FUN_0c125c38(uVar4);
        iVar3 = func_0x0c4c85b0();
        func_0x0c4c8db0(unaff_r5,uVar5,iVar3 + 1);
        FUN_0c5458c4(unaff_r5 + -0xb4);
        func_0x0c4c7b98(*(undefined4 *)(unaff_r5 + -0xb8),unaff_r5 + -0xb4,0);
        *(int *)(unaff_r5 + -0x98) = *unaff_r11;
        func_0x0c4c8bf8(*(undefined4 *)(unaff_r5 + -0xb8),3);
      }
      uVar5 = *(undefined4 *)(unaff_r5 + -0x5c);
      uVar4 = FUN_0c548c2c(*unaff_r10 + unaff_r9);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      uVar4 = FUN_0c548cb8(*unaff_r10 + unaff_r9);
      FUN_0c543ccc(uVar5,*(undefined4 *)(unaff_r7 + 4),uVar4);
      func_0x0c4c7e08(1);
    }
    bVar1 = (char)unaff_r8 + 1;
    unaff_r8 = (uint)bVar1;
    do {
      iVar3 = unaff_r5;
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = iVar3 + 0xdc;
      if (unaff_r4 == 4) {
        return;
      }
      unaff_r11 = unaff_r11 + 1;
    } while (*unaff_r11 == 0);
    FUN_0c988290();
    func_0x0c4c7e08(0);
    iVar2 = *unaff_r11;
    if (((unaff_r4 & 0xff) < *(uint *)(unaff_r7 + 0xc)) && (unaff_r8 < *(uint *)(unaff_r7 + 0xc))) {
      if (iVar2 != 0) {
        func_0x0c4c91b0(iVar2,1);
      }
    }
    else if (iVar2 != 0) {
      func_0x0c4c8960(iVar2,1);
    }
    unaff_r9 = (short)(ushort)bVar1 * 0x18 + 0x17e;
    uVar5 = *(undefined4 *)(iVar3 + 0x20);
    uVar4 = FUN_0c548b38(*unaff_r10 + unaff_r9);
    func_0x0c4c7fa0(uVar5,uVar4);
    uVar4 = uRam2cd1a694;
    uVar5 = uRam2cd1a6a0;
    uVar6 = uRam2011a7ac;
    if (unaff_r4 == 0) goto LAB_0c54b174;
    if (unaff_r4 == 1) break;
    unaff_r6 = *(undefined4 *)(iVar3 + 0x24);
    param_1 = FUN_0c5487a0((*(int *)(unaff_r7 + 8) + unaff_r4) % 7);
  } while( true );
  uVar5 = FUN_0c125c38(uRam2cd1a694);
  iVar3 = func_0x0c4c9518(0x2011a940,uVar5);
  uVar5 = uVar4;
  uVar6 = uRam2011a888;
  if (iVar3 != 0) {
LAB_0c54b174:
    uVar4 = FUN_0c125c38(uVar5);
    func_0x0c4c8d60(uVar6,_FUN_0c54b1c0,uVar4);
  }
  goto LAB_0c54b04a;
}


