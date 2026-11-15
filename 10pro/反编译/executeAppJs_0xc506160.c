// executeAppJs @ 0xc506160  (FUN_0c3a2658)

void executeAppJs(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (puRam20117584 == (undefined4 *)0x0) {
    puRam20117584 = (undefined4 *)func_0x0c4c7a40(0x58);
  }
  func_0x0c4c9520(puRam20117584,0,0x58);
  iVar2 = iRam2011758c;
  puRam20117584[10] = param_1;
  if (iVar2 == 0) {
    iRam2011758c = func_0x0c981450(0x1d0002,&UNK_0c5c62a1,0);
  }
  else {
    func_0x0c130d20(3,0x2cbc024c,0x2cbb5dbc,0x2cd2c384);
  }
  puVar1 = puRam20117584;
  uVar3 = func_0x0c4c8d58(param_1,0);
  *puVar1 = uVar3;
  func_0x0c4c7fa0(*puRam20117584,*(undefined4 *)((uint)bRam20117538 * 0x14 + 0x200d8290));
  func_0x0c4c9188(*puRam20117584,9,0);
  uVar4 = *puRam20117584;
  uVar3 = func_0x0c125c38(0x2cbc0270);
  uRam20117588 = func_0x0c40a6c4(uVar4,uVar3,0,0,0);
  func_0x0c40a9a4(uRam20117588,0xffffff);
  func_0x0c4c83f8(uRam20117588,0,0);
  uid(uVar4,0);
  func_0x0c504e50(uVar4,0);
  func_0x0c504b78(uVar4,0);
  uVar3 = func_0x0c988474(uVar4);
  func_0x0c4c83f8(uVar3,0,0);
  func_0x0c4c8628(uVar3,0x30);
  func_0x0c4c9188(uVar3,5,0,0xfffffff8);
  func_0x0c9884ec(uVar3,0x2cbc028c);
  func_0x0c4c83f0(uVar3,&UNK_0c5c49b9,7,0);
  return;
}


