// FUN_0c625d90 @ 0xc625d90  (thumb)

int FUN_0c625d90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_lr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar1 = FUN_0c625bb8();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc4dad0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar1 + 0x1c))();
    iVar1 = (*pcRam200d2c7c)(0x30);
    if (iVar1 != 0) {
      func_0x0c596e18(iVar1,0,0x30);
      if (iVar2 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      *(undefined4 *)(iVar1 + 0xc) = uVar5;
    }
    return iVar1;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc4dae4);
  if (iVar2 == 0) {
    pcVar6 = *(code **)(iVar1 + 0x20);
    (*pcVar6)();
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc4daf8);
    if (iVar2 != 0) {
      iVar2 = func_0x0c597140(param_1,0x2cc4db0c);
      if (iVar2 != 0) {
        iVar2 = func_0x0c597140(param_1,0x2cc4db78);
        if (iVar2 != 0) {
          return 0;
        }
        puVar8 = (undefined4 *)0x20105d60;
        puVar7 = (undefined4 *)0x20105d44;
        iVar2 = 0;
        uRam20105d48 = 0;
        uRam20105d4c = 0;
        uRam20105d50 = 0;
        uRam20105d54 = 0;
        uRam20105d58 = 0;
        uRam20105d5c = 0;
        uRam20105d60 = 0;
        do {
          iVar3 = (**(code **)(iVar1 + 0x24))(iVar2);
          puVar7 = puVar7 + 1;
          *puVar7 = 0x20;
          if (0 < iVar3) {
            iVar3 = 0;
            puVar9 = puVar8;
            do {
              uVar5 = (**(code **)(iVar1 + 0x28))(iVar2,iVar3);
              iVar3 = iVar3 + 1;
              puVar9 = puVar9 + 1;
              *puVar9 = uVar5;
            } while (iVar3 < 0x20);
          }
          iVar2 = iVar2 + 1;
          puVar8 = puVar8 + 0x20;
        } while (iVar2 != 7);
        iVar1 = FUN_0c20010c();
        uVar5 = FUN_0ca9d318(0x20105d64);
        FUN_0c1ffaf8(uVar5,iVar1,0x2cc4db90);
        uVar5 = FUN_0ca9d318(0x20105d48);
        FUN_0c1ffaf8(uVar5,iVar1,0x2cc4db98);
        return iVar1;
      }
      iVar1 = FUN_0c625bb8();
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4db20,0x2cc75950,0x2cdc7430);
        return 0;
      }
      puVar7 = (undefined4 *)(**(code **)(iVar1 + 0x28))(uRam201060e8,uRam201060ec);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4db40,0x2cc75950,0x2cdc7430);
        return 0;
      }
      iVar1 = FUN_0c20010c();
      if (((char *)*puVar7 != (char *)0x0) && (*(char *)*puVar7 != '\0')) {
        FUN_0c1ffbe0(iVar1,0x2cc79bcc);
      }
      if (((char *)puVar7[1] != (char *)0x0) && (*(char *)puVar7[1] != '\0')) {
        FUN_0c1ffbe0(iVar1,0x2cc4db5c);
      }
      if (((char *)puVar7[2] != (char *)0x0) && (*(char *)puVar7[2] != '\0')) {
        FUN_0c1ffbe0(iVar1,0x2cbf68a4);
      }
      uVar5 = FUN_0ca9d318(puVar7[3]);
      FUN_0c1ffaf8(uVar5,iVar1,0x2cbe7f20);
      uVar5 = FUN_0ca9d318(puVar7[4]);
      FUN_0c1ffaf8(uVar5,iVar1,0x2cbc5a08);
      FUN_0c1ffa50(iVar1,0x2cc4db64,*(undefined1 *)(puVar7 + 5));
      uVar5 = FUN_0ca9d338(puVar7[6]);
      FUN_0c1ffaf8(uVar5,iVar1,0x2cc4db6c);
      return iVar1;
    }
    pcVar6 = *(code **)(iVar1 + 0x24);
    (*pcVar6)(uRam201060e4);
  }
  uVar11 = FUN_0ca9d338();
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar5 = (undefined4)uVar11;
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    iVar2 = FUN_0ca9d918(uVar5,uVar4,0,0x43e00000,pcVar6,unaff_r4,unaff_r7,unaff_r8,unaff_r9,in_lr);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9d904(uVar5,uVar4,0,0xc3e00000);
      if (iVar2 == 0) {
        uVar10 = FUN_0ca9de14(uVar5,uVar4);
      }
      else {
        uVar10 = 0x8000000000000000;
      }
    }
    else {
      uVar10 = 0x7fffffffffffffff;
    }
    *(undefined8 *)(iVar1 + 0x20) = uVar11;
    *(undefined8 *)(iVar1 + 0x18) = uVar10;
    *(undefined4 *)(iVar1 + 0xc) = 8;
  }
  return iVar1;
}


