// FUN_0c902560 @ 0xc902560  (thumb)

int FUN_0c902560(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  
  if (param_1 == (undefined1 *)0x0) {
    return 2;
  }
  if (0x32 < *(ushort *)(param_1 + 8)) {
    FUN_0ca4ef40(3,0,0x2ccd7824,0x2cc843f0,0x2ce0596c,*(ushort *)(param_1 + 8));
    return 1;
  }
  iVar1 = FUN_0c901640(0x2ccd7570);
  if ((iVar1 != 0) || (iVar1 = FUN_0c2000e8(), iVar1 != 0)) {
    iVar2 = FUN_0c1ff7bc(iVar1);
    if (0x31 < iVar2) {
      FUN_0ca4ef40(3,0,0x2ccd784c,0x2cc843f0,0x2ce0596c);
      FUN_0c1feff0(iVar1);
      return 1;
    }
    iVar2 = FUN_0c20010c();
    iVar3 = FUN_0c2000e8();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8d2d0,0x2cc843f0,0x2ce0596c);
      if (iVar3 != 0) {
        FUN_0c1feff0(iVar3);
      }
    }
    else {
      if (iVar3 != 0) {
        uVar4 = FUN_0ca9d318(*param_1);
        FUN_0c1ffaf8(uVar4,iVar2,0x2cc3c42c);
        iVar7 = *(int *)(param_1 + 4);
        if (iVar7 == 0) {
          iVar7 = 0x2ccef414;
        }
        FUN_0c1ffbe0(iVar2,0x2ccceadc,iVar7);
        FUN_0c1ffa50(iVar2,0x2ccd75ac,param_1[0x10]);
        uVar4 = FUN_0ca9d318(param_1[0x11]);
        FUN_0c1ffaf8(uVar4,iVar2,0x2cbd5034);
        uVar4 = FUN_0ca9d318(*(undefined2 *)(param_1 + 8));
        FUN_0c1ffaf8(uVar4,iVar2,0x2ccd779c);
        if (*(short *)(param_1 + 8) != 0) {
          iVar7 = 0;
          uVar8 = 0;
          do {
            iVar5 = FUN_0c20010c();
            if (iVar5 == 0) {
              FUN_0ca4ef40(3,0,0x2ccd7878,0x2cc843f0,0x2ce0596c);
              break;
            }
            FUN_0c1ffa50(iVar5,0x2ccccea4,*(undefined1 *)(*(int *)(param_1 + 0xc) + iVar7));
            uVar8 = uVar8 + 1;
            uVar4 = FUN_0ca9d318(*(undefined2 *)(*(int *)(param_1 + 0xc) + iVar7 + 2));
            FUN_0c1ffaf8(uVar4,iVar5,0x2cccd054);
            FUN_0c1ffa50(iVar5,0x2ccd77fc,*(undefined1 *)(*(int *)(param_1 + 0xc) + iVar7 + 4));
            uVar4 = FUN_0ca9d318(*(undefined1 *)(*(int *)(param_1 + 0xc) + iVar7 + 5));
            FUN_0c1ffaf8(uVar4,iVar5,0x2ccd7800);
            FUN_0c1ff860(iVar3,iVar5);
            iVar7 = iVar7 + 6;
          } while (uVar8 < *(ushort *)(param_1 + 8));
        }
        FUN_0c1ff898(iVar2,0x2ccd77ac,iVar3);
        FUN_0c1ff860(iVar1,iVar2);
        uVar6 = FUN_0c901558(0x2ccd7570,iVar1);
        FUN_0c1feff0(iVar1);
        return ((uVar6 ^ 1) & 0x7f) << 1;
      }
      FUN_0ca4ef40(3,0,0x2cc8d2d0,0x2cc843f0,0x2ce0596c);
      FUN_0c1feff0(iVar2);
    }
    FUN_0c1feff0(iVar1);
  }
  return 2;
}


