// FUN_0c4a6d18 @ 0xc4a6d18  (thumb)

void FUN_0c4a6d18(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_34;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_24 = 0;
  if (iRam201130e0 != 0) {
    func_0x0c4c8de8(iRam201130e0);
    iRam201130e0 = FUN_0c9a7244(param_1);
  }
  func_0x0c4c8960(uRam201130dc,1);
  func_0x0c4c91b0(iRam201130e0,1);
  puVar1 = puRam201130fc;
  uVar4 = FUN_0c9a7260(iRam201130e0,uRam201130f8,1,0,0);
  *puVar1 = uVar4;
  uVar4 = FUN_0c9a7244(iRam201130e0);
  func_0x0c4c8628(uVar4,0x150,0x1a8);
  func_0x0c4c9188(uVar4,2,0,0x38);
  func_0x0c4c93c0(uVar4,0x20,0);
  puVar1 = puRam201130fc;
  uVar5 = FUN_0c408514(uVar4);
  puVar1[3] = uVar5;
  iVar6 = FUN_0c9dcf28();
  if (iVar6 == 0) {
    FUN_0c3ff898(puRam201130fc[3],0x2010cf28,0xff,0x90000);
  }
  else {
    FUN_0c3ff898(puRam201130fc[3],0x2010cf28,0x7f,0x90000);
  }
  FUN_0c408560(puRam201130fc[3],0,uRam201130e4,0,0,0,1);
  func_0x0c4c9188(puRam201130fc[3],0xe,0,0);
  iVar6 = FUN_0c9dcf28();
  if (iVar6 == 0) {
    func_0x0c4c8960();
    uVar5 = FUN_0c408c60(puRam201130fc[3]);
    cVar3 = func_0x0c4c9448(param_1,0,0x27);
    if (cVar3 == '\x01') {
      func_0x0c4c92b0(uVar5,0xfffffffb);
    }
    func_0x0c4c83f0(uVar5,&UNK_0c5670dd,7,2);
    func_0x0c4c8e30(uVar5,0xff,0);
    func_0x0c4c91b0(uVar5,4);
  }
  else {
    func_0x0c4c91b0(*(undefined4 *)(puRam201130fc[3] + 0x50),8);
    uVar5 = FUN_0c408c60(puRam201130fc[3]);
    cVar3 = func_0x0c4c9448(param_1,0,0x27);
    if (cVar3 == '\x01') {
      func_0x0c4c92b0(uVar5,0x14a);
    }
    func_0x0c4c8e30(uVar5,0x66,0);
  }
  puVar1 = puRam201130fc;
  uVar5 = func_0x0c4c8f30(uVar4);
  puVar2 = puRam201130fc;
  puVar1[1] = uVar5;
  FUN_0c3ff898(puVar2[1],0x2010cef8,0xff,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x660000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0x6666);
  func_0x0c4c8a70(puRam201130fc[1],uStack_34,0);
  func_0x0c4c8420(puRam201130fc[1],0x130);
  cVar3 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar3 == '\x01') {
    func_0x0c4c8830(puRam201130fc[1],3,0);
  }
  func_0x0c4c8ef0(puRam201130fc[1],puRam201130fc[3],0xe,0,8);
  puVar1 = puRam201130fc;
  uVar5 = FUN_0c408514(uVar4);
  puVar2 = puRam201130fc;
  puVar1[4] = uVar5;
  FUN_0c3ff898(puVar2[4],0x2010cf28,0xff,0x90000);
  FUN_0c408560(puRam201130fc[4],0,uRam201130e8,0,0,0,1);
  func_0x0c4c8ef0(puRam201130fc[4],puRam201130fc[1],0xe,0,8);
  func_0x0c4c8960(*(undefined4 *)(puRam201130fc[4] + 0x50),8);
  uVar5 = FUN_0c408c60(puRam201130fc[4]);
  cVar3 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar3 == '\x01') {
    func_0x0c4c92b0(uVar5,0xfffffffb);
  }
  func_0x0c4c83f0(uVar5,&UNK_0c5670dd,7,2);
  func_0x0c4c91b0(uVar5,4);
  iVar6 = FUN_0c31ae94(0x2cb87c34,0);
  if ((iVar6 == 1) || (iVar6 = FUN_0c31ae94(0x2cb87c34,0), iVar6 == 0)) {
    isArray(puRam201130fc[4],iVar6);
  }
  uVar5 = FUN_0c408ae0(puRam201130fc[3]);
  func_0x0c4c8bf8(uVar5,0);
  func_0x0c4c8628(uVar5,0xd8,0x200007d1);
  FUN_0c988364(uVar5,&uStack_28);
  if (100 < iStack_24) {
    func_0x0c4c80e8(puRam201130fc[3],iStack_24 + 0x14);
  }
  puVar1 = puRam201130fc;
  uVar4 = func_0x0c4c8f30(uVar4);
  puVar1[2] = uVar4;
  FUN_0c3ff898(puRam201130fc[2],0x2010cef8,0xff,0);
  func_0x0c4c8a70(puRam201130fc[2],0x666666,0);
  func_0x0c4c8420(puRam201130fc[2],0x130);
  cVar3 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar3 == '\x01') {
    func_0x0c4c8830(puRam201130fc[2],3,0);
  }
  func_0x0c4c8ef0(puRam201130fc[2],puRam201130fc[4],0xe,0,8);
  uVar4 = FUN_0c408ae0(puRam201130fc[4]);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8628(uVar4,0xd8,0x200007d1);
  FUN_0c988364(uVar4,&uStack_28);
  if (iStack_24 < 0x65) {
    return;
  }
  func_0x0c4c80e8(puRam201130fc[4],iStack_24 + 0x14);
  return;
}


