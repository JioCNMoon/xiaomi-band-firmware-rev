// FUN_0c6b8226 @ 0xc6b8226  (thumb)

undefined4 FUN_0c6b8226(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  byte in_stack_0000001c;
  byte in_stack_00000020;
  
  uVar8 = (uint)in_stack_00000020;
  uVar6 = (uint)in_stack_0000001c;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  iVar1 = func_0x0c597210(param_1,uVar8);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6a01c,0x2cc68e54,0x2cdd0c10,uVar6,uVar8);
joined_r0x0c6b8316:
    if ((iRam20108d38 != 0) && (uRam20108d47 = 1, iRam20108d60 == 0)) {
      iRam20108d60 = func_0x0c596ed8(0xc6b7c4d,0);
      if (iRam20108d60 == 0) {
        FUN_0ca4ef40(4,0,0x2cc6a060,0x2cc68e54,0x2cdd0b8c,uVar6,uVar8);
      }
      else {
        func_0x0c597040(iRam20108d60,1);
      }
    }
    uVar5 = 0;
  }
  else {
    iVar2 = func_0x0c596478(param_1);
    iVar9 = 0;
    if (iVar2 != 0) {
      do {
        iVar3 = func_0x0c597210(param_1,iVar9);
        if ((iVar3 != 0) && (iVar4 = FUN_0c6b6eb0(), iVar4 != 0)) {
          uVar7 = FUN_0c8ac378(iVar3);
          goto LAB_0c6b828a;
        }
        iVar9 = iVar9 + 1;
      } while (iVar2 != iVar9);
    }
    if (iRam20108d38 == 0) {
      func_0x0c597748(iVar1);
      iVar1 = FUN_0c6b71c0(param_1,&stack0x00000004,uVar6,uVar8);
      if (iVar1 == 0) goto LAB_0c6b8326;
      func_0x0c5973a8(iVar1,uVar8);
    }
    else {
      iVar2 = FUN_0c895d3c();
      if (iVar2 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (uint)*(byte *)(iVar2 + 0x34);
        if (uVar7 != 0) {
          uVar7 = (uint)(*(int *)(*(int *)(iVar2 + 0x30) + 0x18) == param_1);
        }
      }
LAB_0c6b828a:
      func_0x0c597748(iVar1);
      iVar1 = FUN_0c6b71c0(param_1,&stack0x00000004,uVar6,uVar8);
      if (iVar1 == 0) {
LAB_0c6b8326:
        FUN_0ca4ef40(3,0,0x2cc6a0a4,0x2cc68e54,0x2cdd0c10,uVar6,uVar8);
        goto joined_r0x0c6b8316;
      }
      func_0x0c5973a8(iVar1,uVar8);
      if (uVar7 != 0) {
        FUN_0c6b6dd4(iVar1,1);
        FUN_0c6b6e04(iVar1);
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


