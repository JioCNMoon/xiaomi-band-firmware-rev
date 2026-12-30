// FUN_0c5a288c @ 0xc5a288c  (thumb)

void FUN_0c5a288c(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint *puStack_25c;
  uint *puStack_258;
  ushort *puStack_254;
  uint uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined2 uStack_240;
  undefined4 auStack_23c [5];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  auStack_23c[0] = 0;
  auStack_23c[1] = 0;
  auStack_23c[3] = 0;
  auStack_23c[4] = 0;
  auStack_23c[2] = 0;
  uVar11 = 0;
  uStack_240 = *(undefined2 *)(param_3 + 10);
  uStack_248 = CONCAT22(*(undefined2 *)(param_3 + 0x10),*(undefined2 *)(param_3 + 0x12));
  uStack_244 = CONCAT22(*(undefined2 *)(param_3 + 0xc),*(undefined2 *)(param_3 + 0xe));
  puVar5 = (ushort *)&uStack_248;
  puVar6 = (undefined4 *)0x2cd3dd94;
  puVar12 = auStack_23c;
  do {
    puVar7 = puVar6 + 1;
    uVar2 = FUN_0c125c38(*puVar6);
    uVar1 = *puVar5;
    *puVar12 = uVar2;
    uVar11 = uVar11 + uVar1;
    puVar5 = puVar5 + 1;
    puVar6 = puVar7;
    puVar12 = puVar12 + 1;
  } while (puVar7 != (undefined4 *)0x2cd3dda8);
  puStack_25c = (uint *)0x2cd3dd6c;
  iVar10 = 0x62;
  puStack_258 = (uint *)0x2cd3dd80;
  puVar6 = (undefined4 *)(param_2 + 0x20);
  puVar12 = auStack_23c;
  puStack_254 = (ushort *)&uStack_248;
  do {
    func_0x0c4c7e08(0);
    uVar2 = func_0x0c4c8f30(param_1);
    puVar7 = puVar6 + 1;
    *puVar7 = uVar2;
    func_0x0c4c8420(uVar2,0x6a);
    func_0x0c4c8bf8(*puVar7,3);
    uVar8 = *puVar7;
    uVar2 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar8,uVar2,0);
    func_0x0c4c9490(*puVar7,*puVar12);
    func_0x0c4c9188(*puVar7,1,0x10,iVar10);
    uVar2 = func_0x0c4c8f30(param_1);
    puVar6[0xb] = uVar2;
    uVar8 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar8,0);
    uVar9 = (uint)*puStack_254;
    if (uVar9 < 0x3c) {
      uVar2 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar9);
      uVar3 = uVar9;
LAB_0c5a2944:
      FUN_0c12a8bc(auStack_128,0x100,uVar2,uVar3);
      func_0x0c4c9490(puVar6[0xb],auStack_128);
    }
    else {
      uVar3 = uVar9 / 0x3c;
      uVar4 = uVar9 % 0x3c;
      if (uVar4 == 0) {
        uVar2 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar3);
        goto LAB_0c5a2944;
      }
      uVar2 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar3);
      FUN_0c12a8bc(auStack_228,0x100,uVar2,uVar3);
      uVar2 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar4);
      FUN_0c12a8bc(auStack_128,0x100,uVar2,uVar4);
      func_0x0c4c8d60(puVar6[0xb],0x2cb446b0,auStack_228,auStack_128);
    }
    func_0x0c4c9188(puVar6[0xb],3,0xfffffff0,iVar10);
    uVar2 = func_0x0c4c80d0(param_1);
    puVar6[6] = uVar2;
    func_0x0c4c8628(uVar2,0x128,0x14);
    uStack_250 = *puStack_25c & 0xffffff;
    func_0x0c4c8cb8(puVar6[6],uStack_250,0);
    func_0x0c4c83f8(puVar6[6],0xff,0);
    uStack_24c = *puStack_258 & 0xffffff;
    func_0x0c4c8cb8(puVar6[6],uStack_24c,0x20000);
    func_0x0c4c8500(puVar6[6],6,0);
    func_0x0c4c8500(puVar6[6],6,0x20000);
    func_0x0c4c7e08(1);
    uVar3 = (uVar9 * 100) / uVar11;
    uVar4 = uVar3 & 0xff;
    if (uVar9 * 100 - uVar11 * uVar3 != 0) {
      uVar4 = uVar4 + 1 & 0xff;
    }
    func_0x0c4c90a8(puVar6[6],uVar4,0);
    func_0x0c4c8ef0(puVar6[6],*puVar7,1,0,0x29);
    iVar10 = iVar10 + 0x4d;
    puVar6 = puVar7;
    puVar12 = puVar12 + 1;
    puStack_25c = puStack_25c + 1;
    puStack_258 = puStack_258 + 1;
    puStack_254 = puStack_254 + 1;
    if (iVar10 == 0x1e3) {
      uVar2 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c7fa0(uVar2,0x2cbe5c38);
      func_0x0c4c83f0(uVar2,&UNK_0c661455,7,6);
      func_0x0c4c8ef0(uVar2,param_1,2,0,0x1e3);
      return;
    }
  } while( true );
}


