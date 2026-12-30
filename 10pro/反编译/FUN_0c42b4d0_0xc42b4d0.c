// FUN_0c42b4d0 @ 0xc42b4d0  (thumb)

void FUN_0c42b4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_14;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c8628(uVar2,0x132,0x42);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c8960(uVar2,0x4000);
  func_0x0c4c8fb8(uVar2,0);
  if (iVar1 == 0) {
    func_0x0c4c9188(uVar2,1,0x14,0x17);
  }
  else {
    func_0x0c4c9188(uVar2,1,0x14,0x78);
  }
  func_0x0c4c91b0(uVar2,0x10);
  puVar3 = (undefined4 *)func_0x0c4c7a40(0x30);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uStack_c;
    puVar3[1] = uStack_8;
    puVar3[2] = uStack_4;
    puVar3[3] = param_5;
    puVar3[4] = param_6;
    puVar3[5] = param_7;
    puVar3[6] = param_8;
    puVar3[7] = param_9;
    puVar3[8] = param_10;
    puVar3[9] = param_11;
    puVar3[10] = param_12;
    puVar3[0xb] = param_13;
  }
  func_0x0c4c83f0(uVar2,&UNK_0c4eb34d,4,puVar3);
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010d03c,0xff,0);
  uStack_44 = uStack_44 & 0xff000000;
  func_0x0c4c8a70(uVar4,uStack_44,0);
  func_0x0c4c8bf8(uVar4,1);
  func_0x0c4c8628(uVar4,0xcc,0x25);
  func_0x0c4c9188(uVar4,1,0,0);
  func_0x0c4c9490(uVar4,&uStack_c);
  func_0x0c4c8bf8(uVar4,3);
  uVar5 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar5,0x2010ced4,0xff,0);
  func_0x0c4c8bf8(uVar5,1);
  func_0x0c4c8628(uVar5,0xcc,0x1d);
  uStack_40 = uStack_40 & 0xff000000;
  func_0x0c4c8a70(uVar5,uStack_40,0);
  func_0x0c4c8da0(uVar5,0x99,0);
  func_0x0c4c8ef0(uVar5,uVar4,0xe,0,1);
  func_0x0c4c9490(uVar5,(int)&param_9 + 2);
  if (param_13 == 0) {
    uVar2 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uVar2,0x2010cf04,0xff,0);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c4c8a70(uVar2,uStack_3c,0);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8628(uVar2,100,0x35);
    func_0x0c4c9188(uVar2,1,0xd5,7);
    uVar4 = FUN_0c125c38(uRam2cd1a69c);
    func_0x0c4c9490(uVar2,uVar4);
  }
  else {
    uVar4 = FUN_0c99fd64();
    func_0x0c4c9188(uVar4,1,0xd5,7);
    uVar5 = Keyboard(0x2010cf34);
    FUN_0c99fdf8(uVar4,uVar5,0x2cbbd668,param_13);
    uStack_38 = uStack_38 & 0xff000000;
    FUN_0c99fdcc(uVar4,0,uStack_38);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar2,0x200007d1,0x1e);
    func_0x0c4c8ef0(uVar2,uVar4,0x14,5,6);
    uVar4 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(uVar2,uVar4,0);
    uVar4 = FUN_0c125c38(0x2cb93c74);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c8a70(uVar2,0x666666,0);
    func_0x0c4c8bf8(uVar2,1);
  }
  return;
}


