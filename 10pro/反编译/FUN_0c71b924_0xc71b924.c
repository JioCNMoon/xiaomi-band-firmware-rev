// FUN_0c71b924 @ 0xc71b924  (thumb)

undefined4 FUN_0c71b924(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_40 [32];
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc24c84);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc24cd4,0x2cd9e7f8,param_1);
    }
    return 0xffffffff;
  }
  iVar8 = iVar1 + 0x3c;
  iVar7 = *(int *)(iVar1 + 0x3c);
  iVar2 = FUN_0c710e70(iVar8);
  if ((*(byte *)(iVar7 + 0x11c) & 0xfb) == 0) {
    if (iVar2 == 5) {
      FUN_0c710f40(iVar7,15000);
      piVar4 = (int *)TOUCH_SLIDE_UP();
      if (piVar4 != (int *)0x0) {
        iRam201390e8 = FUN_0c64288c();
        iVar1 = iVar7 + 0x18;
        FUN_0c642150(iVar1,0x10);
        func_0x0c4c8db0(auStack_40,iVar1,0x10);
        FUN_0c642444(iVar7 + 0x78,0x20,auStack_40,0x10,auStack_40);
        uVar5 = FUN_0c714708(0x2cc24c84);
        if (4 < uVar5) {
          iVar2 = FUN_0c64288c();
          FUN_0c6427d0(0x2cc24ef0,0x2cc20e14,iVar2 - iRam201390e8);
        }
        uVar5 = FUN_0c714708(0x2cc24c84);
        if (4 < uVar5) {
          FUN_0c6427f4(0x2cb5e6d0,auStack_40,0x20);
        }
        func_0x0c4c8db0(*piVar4 + 2,iVar7 + 0x38,0x40);
        func_0x0c4c8db0(piVar4[1] + 2,iVar1,0x10);
        func_0x0c4c8db0(piVar4[2] + 2,auStack_40,0x20);
        FUN_0c710448(param_1,0x12,0x12,piVar4);
        UNSPECIFIED(piVar4);
        FUN_0c710dc8(iVar8,4);
        goto LAB_0c71b950;
      }
      iVar2 = FUN_0c714708(0x2cc24c84);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc24eac);
      }
      auStack_40[0] = 100;
      uVar6 = 0xfffffffe;
    }
    else {
      iVar3 = FUN_0c714708(0x2cc24c84);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc24d3c,5,iVar2);
      }
      auStack_40[0] = 8;
      uVar6 = 0xffffffff;
    }
    FUN_0c710448(param_1,0x12,3,auStack_40);
    *(undefined1 *)(iVar1 + 0x5c) = 8;
    FUN_0c710edc(iVar8,4);
    FUN_0c710ea4(iVar8);
    if (*(int *)(iVar7 + 0x118) != 0) {
      FUN_0c5f9cf0();
      *(undefined4 *)(iVar7 + 0x118) = 0;
      return uVar6;
    }
  }
  else {
LAB_0c71b950:
    uVar6 = 0;
  }
  return uVar6;
}


