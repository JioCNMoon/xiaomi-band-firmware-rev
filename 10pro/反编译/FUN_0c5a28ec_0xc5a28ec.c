// FUN_0c5a28ec @ 0xc5a28ec  (thumb)

void FUN_0c5a28ec(uint param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *unaff_r4;
  undefined4 *puVar7;
  undefined4 *unaff_r5;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  int iVar9;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  unaff_r7[7] = param_1;
  do {
    puVar7 = unaff_r5 + 1;
    uVar3 = FUN_0c125c38(*unaff_r5);
    uVar2 = *unaff_r4;
    *unaff_r11 = uVar3;
    unaff_r8 = unaff_r8 + uVar2;
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = puVar7;
    unaff_r11 = unaff_r11 + 1;
  } while (puVar7 != unaff_r6);
  uVar4 = unaff_r7[2];
  unaff_r7[1] = 0x2cd3dd6c;
  iVar9 = 0x62;
  unaff_r7[2] = 0x2cd3dd80;
  puVar7 = (undefined4 *)(uVar4 + 0x20);
  do {
    func_0x0c4c7e08(0);
    uVar3 = func_0x0c4c8f30();
    puVar1 = puVar7 + 1;
    *puVar1 = uVar3;
    func_0x0c4c8420(uVar3,0x6a);
    func_0x0c4c8bf8(*puVar1,3);
    uVar8 = *puVar1;
    uVar3 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar8,uVar3,0);
    func_0x0c4c9490(*puVar1,*unaff_r10);
    func_0x0c4c9188(*puVar1,1,0x10,iVar9);
    uVar3 = func_0x0c4c8f30();
    puVar7[0xb] = uVar3;
    uVar8 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar8,0);
    uVar4 = (uint)*(ushort *)unaff_r7[3];
    unaff_r7[3] = (uint)((ushort *)unaff_r7[3] + 1);
    if (uVar4 < 0x3c) {
      uVar3 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar4);
      uVar5 = uVar4;
LAB_0c5a2944:
      FUN_0c12a8bc(unaff_r7 + 0x4e,0x100,uVar3,uVar5);
      func_0x0c4c9490(puVar7[0xb],unaff_r7 + 0x4e);
    }
    else {
      uVar5 = uVar4 / 0x3c;
      uVar6 = uVar4 % 0x3c;
      *unaff_r7 = uVar5;
      if (uVar6 == 0) {
        uVar3 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar5);
        uVar5 = *unaff_r7;
        goto LAB_0c5a2944;
      }
      uVar3 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar5);
      FUN_0c12a8bc(unaff_r7 + 0xe,0x100,uVar3,*unaff_r7);
      uVar3 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar6);
      FUN_0c12a8bc(unaff_r7 + 0x4e,0x100,uVar3,uVar6);
      func_0x0c4c8d60(puVar7[0xb],0x2cb446b0,unaff_r7 + 0xe,unaff_r7 + 0x4e);
    }
    func_0x0c4c9188(puVar7[0xb],3,0xfffffff0,iVar9);
    uVar3 = func_0x0c4c80d0();
    puVar7[6] = uVar3;
    func_0x0c4c8628(uVar3,0x128,0x14);
    uVar8 = *(undefined4 *)unaff_r7[1];
    uVar3 = puVar7[6];
    *(short *)(unaff_r7 + 4) = (short)uVar8;
    *(char *)((int)unaff_r7 + 0x12) = (char)((uint)uVar8 >> 0x10);
    unaff_r7[1] = (uint)((undefined4 *)unaff_r7[1] + 1);
    func_0x0c4c8cb8(uVar3,unaff_r7[4],0);
    func_0x0c4c83f8(puVar7[6],0xff,0);
    uVar8 = *(undefined4 *)unaff_r7[2];
    uVar3 = puVar7[6];
    *(short *)(unaff_r7 + 5) = (short)uVar8;
    *(char *)((int)unaff_r7 + 0x16) = (char)((uint)uVar8 >> 0x10);
    unaff_r7[2] = (uint)((undefined4 *)unaff_r7[2] + 1);
    func_0x0c4c8cb8(uVar3,unaff_r7[5],0x20000);
    func_0x0c4c8500(puVar7[6],6,0);
    func_0x0c4c8500(puVar7[6],6,0x20000);
    func_0x0c4c7e08(1);
    uVar5 = (uVar4 * 100) / unaff_r8;
    uVar6 = uVar5 & 0xff;
    if (uVar4 * 100 - unaff_r8 * uVar5 != 0) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    func_0x0c4c90a8(puVar7[6],uVar6,0);
    func_0x0c4c8ef0(puVar7[6],*puVar1,1,0);
    iVar9 = iVar9 + 0x4d;
    puVar7 = puVar1;
    unaff_r10 = unaff_r10 + 1;
    if (iVar9 == 0x1e3) {
      uVar3 = func_0x0c4c8d58();
      func_0x0c4c8960(uVar3,2);
      func_0x0c4c7fa0(uVar3,0x2cbe5c38);
      func_0x0c4c83f0(uVar3,&UNK_0c661455,7,6);
      func_0x0c4c8ef0(uVar3);
      return;
    }
  } while( true );
}


