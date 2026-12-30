// FUN_0c5a288e @ 0xc5a288e  (thumb)

void FUN_0c5a288e(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  uint *puStack_25c;
  uint *puStack_258;
  ushort *puStack_254;
  uint uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined2 uStack_240;
  uint auStack_23c [4];
  uint uStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  uStack_240 = *(undefined2 *)(param_3 + 10);
  uStack_248 = CONCAT22(*(undefined2 *)(param_3 + 0x10),*(undefined2 *)(param_3 + 0x12));
  uStack_244 = CONCAT22(*(undefined2 *)(param_3 + 0xc),*(undefined2 *)(param_3 + 0xe));
  puVar6 = (ushort *)&uStack_248;
  puVar7 = (undefined4 *)0x2cd3dd94;
  puVar11 = auStack_23c;
  auStack_23c[0] = param_4;
  auStack_23c[1] = param_4;
  auStack_23c[2] = param_4;
  auStack_23c[3] = param_4;
  uStack_22c = param_4;
  do {
    puVar8 = puVar7 + 1;
    uVar2 = FUN_0c125c38(*puVar7);
    uVar1 = *puVar6;
    *puVar11 = uVar2;
    param_4 = param_4 + uVar1;
    puVar6 = puVar6 + 1;
    puVar7 = puVar8;
    puVar11 = puVar11 + 1;
  } while (puVar8 != (undefined4 *)0x2cd3dda8);
  puStack_25c = (uint *)0x2cd3dd6c;
  iVar10 = 0x62;
  puStack_258 = (uint *)0x2cd3dd80;
  puVar7 = (undefined4 *)(param_2 + 0x20);
  puVar11 = auStack_23c;
  puStack_254 = (ushort *)&uStack_248;
  do {
    func_0x0c4c7e08(0);
    uVar3 = func_0x0c4c8f30(param_1);
    puVar8 = puVar7 + 1;
    *puVar8 = uVar3;
    func_0x0c4c8420(uVar3,0x6a);
    func_0x0c4c8bf8(*puVar8,3);
    uVar9 = *puVar8;
    uVar3 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar9,uVar3,0);
    func_0x0c4c9490(*puVar8,*puVar11);
    func_0x0c4c9188(*puVar8,1,0x10,iVar10);
    uVar3 = func_0x0c4c8f30(param_1);
    puVar7[0xb] = uVar3;
    uVar9 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar3,uVar9,0);
    uVar2 = (uint)*puStack_254;
    if (uVar2 < 0x3c) {
      uVar3 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar2);
      uVar4 = uVar2;
LAB_0c5a2944:
      FUN_0c12a8bc(auStack_128,0x100,uVar3,uVar4);
      func_0x0c4c9490(puVar7[0xb],auStack_128);
    }
    else {
      uVar4 = uVar2 / 0x3c;
      uVar5 = uVar2 % 0x3c;
      if (uVar5 == 0) {
        uVar3 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar4);
        goto LAB_0c5a2944;
      }
      uVar3 = FUN_0c125c54(0x2cbe2190,0x2cbe2184,uVar4);
      FUN_0c12a8bc(auStack_228,0x100,uVar3,uVar4);
      uVar3 = FUN_0c125c54(0x2cbe5c2c,0x2cbe5c20,uVar5);
      FUN_0c12a8bc(auStack_128,0x100,uVar3,uVar5);
      func_0x0c4c8d60(puVar7[0xb],0x2cb446b0,auStack_228,auStack_128);
    }
    func_0x0c4c9188(puVar7[0xb],3,0xfffffff0,iVar10);
    uVar3 = func_0x0c4c80d0(param_1);
    puVar7[6] = uVar3;
    func_0x0c4c8628(uVar3,0x128,0x14);
    uStack_250 = *puStack_25c & 0xffffff;
    func_0x0c4c8cb8(puVar7[6],uStack_250,0);
    func_0x0c4c83f8(puVar7[6],0xff,0);
    uStack_24c = *puStack_258 & 0xffffff;
    func_0x0c4c8cb8(puVar7[6],uStack_24c,0x20000);
    func_0x0c4c8500(puVar7[6],6,0);
    func_0x0c4c8500(puVar7[6],6,0x20000);
    func_0x0c4c7e08(1);
    uVar4 = (uVar2 * 100) / param_4;
    uVar5 = uVar4 & 0xff;
    if (uVar2 * 100 - param_4 * uVar4 != 0) {
      uVar5 = uVar5 + 1 & 0xff;
    }
    func_0x0c4c90a8(puVar7[6],uVar5,0);
    func_0x0c4c8ef0(puVar7[6],*puVar8,1,0,0x29);
    iVar10 = iVar10 + 0x4d;
    puVar7 = puVar8;
    puVar11 = puVar11 + 1;
    puStack_25c = puStack_25c + 1;
    puStack_258 = puStack_258 + 1;
    puStack_254 = puStack_254 + 1;
    if (iVar10 == 0x1e3) {
      uVar3 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c8960(uVar3,2);
      func_0x0c4c7fa0(uVar3,0x2cbe5c38);
      func_0x0c4c83f0(uVar3,&UNK_0c661455,7,6);
      func_0x0c4c8ef0(uVar3,param_1,2,0,0x1e3);
      return;
    }
  } while( true );
}


