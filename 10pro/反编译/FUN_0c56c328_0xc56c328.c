// FUN_0c56c328 @ 0xc56c328  (thumb)

void FUN_0c56c328(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [2];
  undefined4 uStack_42;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbda444,0x2cb8629c,0x2cd37bfc);
    return;
  }
  puRam2011d110 = (undefined1 *)func_0x0c4c7a40(0x3c);
  if (puRam2011d110 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cb9997c,0x2cbda2cc,0x2cd37bfc);
    return;
  }
  func_0x0c4c9520(puRam2011d110,0,0x3c);
  puVar1 = puRam2011d110;
  *(int *)(puRam2011d110 + 0x30) = param_1;
  *puVar1 = 1;
  uVar4 = FUN_0c9904d4(param_1);
  func_0x0c4c8980(auStack_44,0,0x24);
  uStack_4c = 0x2cbda55c;
  uStack_48 = 0x2cb43de4;
  uStack_42 = 0x2d0058;
  FUN_0c99050c(uVar4,&uStack_4c,1);
  puVar2 = puRam2011d110;
  *(undefined4 *)(puVar1 + 0xc) = uVar4;
  func_0x0c4c9188(*(undefined4 *)(puVar2 + 0xc),2,0,0x4d);
  FUN_0c9907b8(*(undefined4 *)(puRam2011d110 + 0xc),0);
  FUN_0c9907e4(*(undefined4 *)(puRam2011d110 + 0xc));
  cVar3 = FUN_0c56b180();
  FUN_0c56b130(&uStack_4c,cVar3);
  puVar1 = puRam2011d110;
  uVar4 = func_0x0c4c81e0(param_1,0);
  puVar2 = puRam2011d110;
  *(undefined4 *)(puVar1 + 0x34) = uVar4;
  func_0x0c4c8628(*(undefined4 *)(puVar2 + 0x34),0x130,0x7e);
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
  puVar1 = puRam2011d110;
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(puRam2011d110 + 0x34));
  puVar2 = puRam2011d110;
  *(undefined4 *)(puVar1 + 0x14) = uVar4;
  uVar6 = *(undefined4 *)(puVar2 + 0x14);
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar6,uVar4,0);
  func_0x0c4c8420(*(undefined4 *)(puRam2011d110 + 0x14),0x130);
  func_0x0c4c8830(*(undefined4 *)(puRam2011d110 + 0x14),2,0);
  func_0x0c4c8bf8(*(undefined4 *)(puRam2011d110 + 0x14),0);
  uVar6 = *(undefined4 *)(puRam2011d110 + 0x14);
  uVar4 = FUN_0c56b4dc(cVar3);
  func_0x0c4c8d60(uVar6,uVar4,uStack_4c);
  func_0x0c4c80e8(*(undefined4 *)(puRam2011d110 + 0x14),0x200007d1);
  iVar5 = FUN_0c3fb858();
  if ((iVar5 == 3) && (cVar3 == '\x03')) {
    uVar6 = *(undefined4 *)(puRam2011d110 + 0x14);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar6,uVar4,0);
    func_0x0c4c8090(*(undefined4 *)(puRam2011d110 + 0x14));
    func_0x0c4c79b0(*(undefined4 *)(puRam2011d110 + 0x14));
  }
  else {
    func_0x0c4c8090(*(undefined4 *)(puRam2011d110 + 0x14));
    func_0x0c4c79b0(*(undefined4 *)(puRam2011d110 + 0x14));
    puVar1 = puRam2011d110;
    if (cVar3 == '\x01') {
      uVar4 = func_0x0c4c7ed0(&UNK_0c62c849,0x8ca,0);
      *(undefined4 *)(puVar1 + 4) = uVar4;
      goto LAB_0c56c4ce;
    }
  }
  puVar1 = puRam2011d110;
  uVar4 = func_0x0c4c7ed0(&UNK_0c62c849,0x1194,0);
  *(undefined4 *)(puVar1 + 4) = uVar4;
LAB_0c56c4ce:
  *(undefined4 *)(puRam2011d110 + 8) = 1;
  return;
}


