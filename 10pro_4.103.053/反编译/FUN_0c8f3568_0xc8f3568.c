// FUN_0c8f3568 @ 0xc8f3568  (thumb)

int FUN_0c8f3568(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0c20010c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce03a0c,0x2cccf1c8);
    return 0;
  }
  uVar2 = FUN_0ca9d318(*param_1);
  iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd3290);
  if (((iVar3 != 0) && (iVar3 = FUN_0c1ffbe0(iVar1,0x2ccceadc,param_1 + 1), iVar3 != 0)) &&
     (iVar3 = FUN_0c1ffa50(iVar1,0x2cbc9800,*(undefined1 *)(param_1 + 0x21)), iVar3 != 0)) {
    uVar2 = FUN_0ca9d318(*(undefined1 *)((int)param_1 + 0x85));
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cbc45a8);
    if (iVar3 != 0) {
      uVar2 = FUN_0ca9d318(*(undefined1 *)(param_1 + 0x41));
      iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2cc6e0f4);
      if (iVar3 != 0) {
        iVar3 = FUN_0c20010c();
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce039f0,0x2cccf1c8);
LAB_0c8f3706:
          iVar3 = 0;
        }
        else {
          uVar2 = FUN_0ca9d318(*(undefined1 *)(param_1 + 0x22));
          iVar4 = FUN_0c1ffaf8(uVar2,iVar3,0x2cbbd42c);
          if (iVar4 == 0) {
LAB_0c8f3720:
            uVar2 = 0x2ccabcf4;
LAB_0c8f36ee:
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce039f0,uVar2);
            FUN_0c1feff0(iVar3);
            goto LAB_0c8f3706;
          }
          uVar2 = FUN_0ca9d318(*(undefined1 *)((int)param_1 + 0x89));
          iVar4 = FUN_0c1ffaf8(uVar2,iVar3,0x2ccd3298);
          if (iVar4 == 0) goto LAB_0c8f3720;
          uVar2 = FUN_0c8f34d8(param_1 + 0x23);
          iVar4 = FUN_0c1ff898(iVar3,0x2ccd32a8,uVar2);
          if (iVar4 == 0) {
LAB_0c8f36ec:
            uVar2 = 0x2ccb26e4;
            goto LAB_0c8f36ee;
          }
          uVar2 = FUN_0c8f34d8(param_1 + 0x2e);
          iVar4 = FUN_0c1ff898(iVar3,0x2ccd32b4,uVar2);
          if (iVar4 == 0) goto LAB_0c8f36ec;
        }
        iVar3 = FUN_0c1ff898(iVar1,0x2cc24a70,iVar3);
        if (iVar3 == 0) {
          uVar2 = 0x2ccb26e4;
          goto LAB_0c8f36c6;
        }
        uVar2 = FUN_0ca9d318(*(undefined1 *)((int)param_1 + 0x105));
        iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd32c0);
        if (iVar3 != 0) {
          uVar2 = FUN_0ca9d318(*(undefined1 *)(param_1 + 0x44));
          iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd32cc);
          if (iVar3 != 0) {
            uVar2 = FUN_0ca9d318(param_1[0x42]);
            iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd32d8);
            if (iVar3 != 0) {
              uVar2 = FUN_0ca9d318(param_1[0x43]);
              iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd32f0);
              if (iVar3 != 0) {
                return iVar1;
              }
            }
          }
        }
      }
    }
  }
  uVar2 = 0x2ccabcf4;
LAB_0c8f36c6:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce03a0c,uVar2);
  FUN_0c1feff0(iVar1);
  return 0;
}


