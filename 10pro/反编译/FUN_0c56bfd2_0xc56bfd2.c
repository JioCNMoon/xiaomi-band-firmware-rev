// FUN_0c56bfd2 @ 0xc56bfd2  (thumb)

void FUN_0c56bfd2(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 auStack_4c [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  
  iVar2 = func_0x0c4c8310();
  if (iVar2 == 0) {
    uVar3 = FUN_0c56b16c();
    lua_vibrator_start(uVar3,2,3);
    FUN_0c130d20(6,0x2cbda528,0x2cbe1bb4,0x2cd37b90);
    FUN_0c981584(0x40001,2,0);
    func_0x0c4c8980(&uStack_44,0,0x2c);
    uStack_40 = 0x40001;
    (*pcRam200eb6e0)(&uStack_44);
    return;
  }
  if (iVar2 == 1) {
    uVar3 = FUN_0c56b16c();
    lua_vibrator_start(uVar3,3);
    FUN_0c130d20(6,0x2cbda540,0x2cbe1bb4,0x2cd37b90);
    FUN_0c31ba0c();
    puVar5 = puRam2011d110;
    *(undefined4 *)(puRam2011d110 + 8) = 1;
    *puVar5 = 1;
    FUN_0c9a31d0(uRam2011d104,1,0);
    uVar3 = FUN_0c56b16c();
    FUN_0c56b130(auStack_4c,uVar3);
    func_0x0c4c82c0(*(undefined4 *)(puRam2011d110 + 4));
    uVar8 = FUN_0c56b16c();
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    bVar7 = (int)uVar8 == 1;
    if (bVar7) {
      uVar4 = 0x8ca;
    }
    if (!bVar7) {
      uVar4 = 0x1194;
    }
    func_0x0c4c8be8(*(undefined4 *)(puRam2011d110 + 4),uVar4);
    func_0x0c4c80f0(*(undefined4 *)(puRam2011d110 + 4));
    if (*(int *)(puRam2011d110 + 0x38) != 0) {
      func_0x0c4c7ba8();
    }
    if (-1 < iRam200dacfc) {
      iRam200dacfc = -1;
    }
    if (-1 < iRam200dad00) {
      iRam200dad00 = -1;
    }
    puVar5 = puRam2011d110;
    if (*(int *)(puRam2011d110 + 0x2c) != 0) {
      FUN_0c9908dc();
      func_0x0c4c8de8(*(undefined4 *)(puRam2011d110 + 0x2c));
      func_0x0c4c8de8(*(undefined4 *)(puRam2011d110 + 0x18));
      puVar5 = puRam2011d110;
      if (*(int *)(puRam2011d110 + 0x1c) != 0) {
        func_0x0c4c8de8();
        puVar5 = puRam2011d110;
        *(undefined4 *)(puRam2011d110 + 0x1c) = 0;
      }
      *(undefined4 *)(puVar5 + 0x18) = 0;
      *(undefined4 *)(puVar5 + 0x2c) = 0;
    }
    if (*(int *)(puVar5 + 0xc) != 0) {
      FUN_0c9908dc();
      func_0x0c4c8de8(*(undefined4 *)(puRam2011d110 + 0xc));
      puVar5 = puRam2011d110;
      *(undefined4 *)(puRam2011d110 + 0xc) = 0;
    }
    uVar4 = FUN_0c9904d4(*(undefined4 *)(puVar5 + 0x30));
    func_0x0c4c8980(auStack_3c,0,0x24);
    uStack_44 = 0x2cbda55c;
    uStack_40 = 0x2cb43de4;
    uStack_3a = 0x2d0058;
    FUN_0c99050c(uVar4,&uStack_44,1);
    puVar1 = puRam2011d110;
    *(undefined4 *)(puVar5 + 0xc) = uVar4;
    func_0x0c4c9188(*(undefined4 *)(puVar1 + 0xc),2,0,0x4d);
    FUN_0c9907b8(*(undefined4 *)(puRam2011d110 + 0xc),0);
    FUN_0c9907e4(*(undefined4 *)(puRam2011d110 + 0xc));
    iVar2 = *(int *)(puRam2011d110 + 0x30);
    if (iVar2 != 0) {
      puVar5 = puRam2011d110;
      if (*(int *)(puRam2011d110 + 0x34) != 0) {
        func_0x0c4c8de8(*(int *)(puRam2011d110 + 0x34));
        puVar5 = puRam2011d110;
        iVar2 = *(int *)(puRam2011d110 + 0x30);
        *(undefined4 *)(puRam2011d110 + 0x34) = 0;
      }
      uVar4 = func_0x0c4c81e0(iVar2,0);
      puVar1 = puRam2011d110;
      *(undefined4 *)(puVar5 + 0x34) = uVar4;
      func_0x0c4c8628(*(undefined4 *)(puVar1 + 0x34),0x130,0x7e);
      func_0x0c4c9188(*(undefined4 *)(puRam2011d110 + 0x34),5,0,0xffffffdc);
      func_0x0c4c8770(*(undefined4 *)(puRam2011d110 + 0x34),0);
      func_0x0c4c83f8(*(undefined4 *)(puRam2011d110 + 0x34),0);
      uVar4 = *(undefined4 *)(puRam2011d110 + 0x34);
      func_0x0c4c89c0(uVar4,0);
      func_0x0c4c7c60(uVar4,0);
      func_0x0c4c80a0(uVar4,0);
      func_0x0c4c93c0(uVar4,0);
      func_0x0c4c8240(*(undefined4 *)(puRam2011d110 + 0x34),0);
      func_0x0c4c84c8(*(undefined4 *)(puRam2011d110 + 0x34),0xc);
      func_0x0c4c7b20(*(undefined4 *)(puRam2011d110 + 0x34),1);
      puVar5 = puRam2011d110;
      uVar4 = func_0x0c4c8f30(*(undefined4 *)(puRam2011d110 + 0x34));
      puVar1 = puRam2011d110;
      *(undefined4 *)(puVar5 + 0x14) = uVar4;
      uVar6 = *(undefined4 *)(puVar1 + 0x14);
      uVar4 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar6,uVar4,0);
      func_0x0c4c8420(*(undefined4 *)(puRam2011d110 + 0x14),0x130);
      func_0x0c4c8830(*(undefined4 *)(puRam2011d110 + 0x14),2,0);
      func_0x0c4c8bf8(*(undefined4 *)(puRam2011d110 + 0x14),0);
      uVar4 = *(undefined4 *)(puRam2011d110 + 0x14);
      uVar3 = FUN_0c56b4dc(uVar3);
      func_0x0c4c8d60(uVar4,uVar3,auStack_4c[0]);
      func_0x0c4c80e8(*(undefined4 *)(puRam2011d110 + 0x14),0x200007d1);
      func_0x0c4c8090(*(undefined4 *)(puRam2011d110 + 0x14));
      func_0x0c4c8090(*(undefined4 *)(puRam2011d110 + 0x34));
      iVar2 = func_0x0c4c79b0(*(undefined4 *)(puRam2011d110 + 0x14));
      if (0x96 < iVar2) {
        func_0x0c4c9420(*(undefined4 *)(puRam2011d110 + 0x34),0);
      }
      func_0x0c4c91b0(*(undefined4 *)(puRam2011d110 + 0x34),1);
    }
    onRefreshWidget();
  }
  else if (iVar2 == 2) {
    FUN_0c130d20(6,0x2cbda57c,0x2cbe1bb4,0x2cd37b90);
    FUN_0c981584(0x40001,3,0);
    func_0x0c4c8980(&uStack_44,0,0x2c);
    uStack_40 = 0x40001;
    (*pcRam200eb6e0)(&uStack_44);
  }
  return;
}


