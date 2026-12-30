// FUN_0c5a2928 @ 0xc5a2928  (thumb)

void FUN_0c5a2928(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar5;
  uint unaff_r11;
  uint uVar6;
  
  do {
    param_4 = param_4 & 0xffff;
    uVar6 = unaff_r11 & 0xffff;
    *unaff_r7 = param_4;
    if (uVar6 != 0) {
      uVar1 = FUN_0c125c54(0x2cbe2190,param_2,param_4);
      FUN_0c12a8bc(unaff_r7 + 0xe,0x100,uVar1,*unaff_r7);
      uVar1 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar6);
      FUN_0c12a8bc(unaff_r7 + 0x4e,0x100,uVar1,uVar6);
      func_0x0c4c8d60(unaff_r4[10],0x2cb446b0,unaff_r7 + 0xe,unaff_r7 + 0x4e);
      puVar4 = unaff_r4;
      puVar5 = unaff_r10;
      goto LAB_0c5a295a;
    }
    uVar1 = FUN_0c125c54(0x2cbe2190,param_2,param_4);
    uVar6 = *unaff_r7;
    while( true ) {
      FUN_0c12a8bc(unaff_r7 + 0x4e,0x100,uVar1,uVar6);
      func_0x0c4c9490(unaff_r4[10],unaff_r7 + 0x4e);
      puVar4 = unaff_r4;
      puVar5 = unaff_r10;
LAB_0c5a295a:
      func_0x0c4c9188(puVar4[10],3,0xfffffff0,unaff_r6);
      uVar1 = func_0x0c4c80d0();
      puVar4[5] = uVar1;
      func_0x0c4c8628(uVar1,0x128,0x14);
      uVar3 = *(undefined4 *)unaff_r7[1];
      uVar1 = puVar4[5];
      *(short *)(unaff_r7 + 4) = (short)uVar3;
      *(char *)((int)unaff_r7 + 0x12) = (char)((uint)uVar3 >> 0x10);
      unaff_r7[1] = (uint)((undefined4 *)unaff_r7[1] + 1);
      func_0x0c4c8cb8(uVar1,unaff_r7[4],0);
      func_0x0c4c83f8(puVar4[5],0xff,0);
      uVar3 = *(undefined4 *)unaff_r7[2];
      uVar1 = puVar4[5];
      *(short *)(unaff_r7 + 5) = (short)uVar3;
      *(char *)((int)unaff_r7 + 0x16) = (char)((uint)uVar3 >> 0x10);
      unaff_r7[2] = (uint)((undefined4 *)unaff_r7[2] + 1);
      func_0x0c4c8cb8(uVar1,unaff_r7[5],0x20000);
      func_0x0c4c8500(puVar4[5],6,0);
      func_0x0c4c8500(puVar4[5],6,0x20000);
      func_0x0c4c7e08(1);
      uVar6 = (unaff_r5 * 100) / unaff_r8;
      uVar2 = uVar6 & 0xff;
      if (unaff_r5 * 100 - unaff_r8 * uVar6 != 0) {
        uVar2 = uVar2 + 1 & 0xff;
      }
      func_0x0c4c90a8(puVar4[5],uVar2,0);
      func_0x0c4c8ef0(puVar4[5],*puVar4,1,0);
      unaff_r6 = unaff_r6 + 0x4d;
      if (unaff_r6 == 0x1e3) {
        uVar1 = func_0x0c4c8d58();
        func_0x0c4c8960(uVar1,2);
        func_0x0c4c7fa0(uVar1,0x2cbe5c38);
        func_0x0c4c83f0(uVar1,&UNK_0c661455,7,6);
        func_0x0c4c8ef0(uVar1);
        return;
      }
      func_0x0c4c7e08(0);
      uVar1 = func_0x0c4c8f30();
      unaff_r4 = puVar4 + 1;
      *unaff_r4 = uVar1;
      func_0x0c4c8420(uVar1,0x6a);
      func_0x0c4c8bf8(*unaff_r4,3);
      uVar3 = *unaff_r4;
      uVar1 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar3,uVar1,0);
      unaff_r10 = puVar5 + 1;
      func_0x0c4c9490(*unaff_r4,*puVar5);
      func_0x0c4c9188(*unaff_r4,1,0x10,unaff_r6);
      uVar1 = func_0x0c4c8f30();
      puVar4[0xb] = uVar1;
      uVar3 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar1,uVar3,0);
      uVar6 = (uint)*(ushort *)unaff_r7[3];
      unaff_r7[3] = (uint)((ushort *)unaff_r7[3] + 1);
      unaff_r5 = uVar6;
      if (0x3b < uVar6) break;
      uVar1 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar6);
    }
    param_2 = 0x2cbe2184;
    param_4 = uVar6 / 0x3c;
    unaff_r11 = uVar6 % 0x3c;
  } while( true );
}


