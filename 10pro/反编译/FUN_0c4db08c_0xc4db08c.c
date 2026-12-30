// FUN_0c4db08c @ 0xc4db08c  (thumb)

void FUN_0c4db08c(byte param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int unaff_r4;
  int unaff_r7;
  int iVar9;
  undefined8 uVar10;
  
  iVar3 = FUN_0c4d593c(2);
  if (param_1 != 0) {
    iVar9 = (short)(param_1 - 1 & 0xff) * 0x1c + unaff_r4 + 0x1c;
LAB_0c4db0ba:
    do {
      *(uint *)(iVar3 + 4) = (uint)*(ushort *)(unaff_r4 + 0x14);
      iVar4 = FUN_0c4da5d0();
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cbb93e4,0x2cb7aa24,0x2cd2a420);
      }
      else if (*(short *)(unaff_r4 + 0x14) == 0xd) {
        func_0x0c4c80e8(iVar4,0x81);
        uVar5 = FUN_0c5129bc(iVar4);
        unaff_r4 = unaff_r4 + 0x1c;
        FUN_0c3ff898(uVar5,0x2010ce5c,0xff,0);
        iVar3 = iVar3 + 0xc;
        if (iVar9 == unaff_r4) break;
        goto LAB_0c4db0ba;
      }
      unaff_r4 = unaff_r4 + 0x1c;
      iVar3 = iVar3 + 0xc;
    } while (iVar9 != unaff_r4);
  }
  sVar1 = FUN_0c407e90();
  sVar2 = FUN_0c4ba58c(5);
  if (sVar2 == 0) {
    uVar8 = sVar1 * 5;
  }
  else {
    uVar8 = sVar1 * 6;
  }
  uVar5 = FUN_0c67ddfc((float)uVar8 / 10.0);
  uVar10 = FUN_0c6851c0(uVar5);
  uVar5 = FUN_0c512548();
  func_0x0c4c8628(uVar5,0x130,0x81);
  uVar6 = FUN_0c5129bc(uVar5);
  FUN_0c3ff898(uVar6,0x2010ce5c,0xff,0);
  func_0x0c4c8980();
  FUN_0c67e45c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  FUN_0c12a8bc();
  bind_js_functions_to_instance(uVar5);
  iVar3 = FUN_0c3fb834();
  if ((iVar3 != 0) && (iVar3 = FUN_0c5129a0(uVar5), iVar3 != 0)) {
    func_0x0c4c8830(iVar3,3,0);
  }
  func_0x0c4c8980(unaff_r7 + 0x40,0);
  uVar6 = FUN_0c125c38(0x2cbb93f8);
  uVar7 = FUN_0c4c3ed0(1);
  FUN_0c12a8bc(unaff_r7 + 0x40,0x40,uVar6,uVar7);
  FUN_0c5126e0(uVar5,unaff_r7 + 0x40);
  func_0x0c4c9188(uVar5,2,0,0xd5);
  return;
}


