// FUN_0c4a863c @ 0xc4a863c  (thumb)

void FUN_0c4a863c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  
  uRam20113144 = param_2;
  puRam2011314c = (undefined4 *)func_0x0c4c7a40(0x58);
  if (puRam2011314c != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam2011314c,0,0x58);
    uRam20113140 = FUN_0c9a7244(param_2);
    uRam20113150 = FUN_0c9a7244(param_2);
    uRam20113148 = FUN_0c125c38(0x2cbaa434);
    cRam2011313d = FUN_0c48cbac(5);
    if (cRam2011313d != '\0') {
      cRam2011313d = '\x01';
    }
    iVar3 = FUN_0c31ae94(0x2cba8dc8);
    puVar1 = puRam2011314c;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    cRam2011313d = (char)iVar3;
    uVar4 = FUN_0c9a7260(uRam20113150,uRam20113148,1,0,0);
    puVar2 = puRam2011314c;
    *puVar1 = uVar4;
    FUN_0c40a9a4(*puVar2,0xffffff);
    puVar1 = puRam2011314c;
    uVar4 = FUN_0c408514(uRam20113150);
    puVar2 = puRam2011314c;
    puVar1[2] = uVar4;
    func_0x0c4c8628(puVar2[2],0x148,0x70);
    FUN_0c408cd0(puRam2011314c[2],0x18);
    func_0x0c4c80e8(puRam2011314c[2],0x200007d1);
    uVar6 = puRam2011314c[2];
    uVar4 = FUN_0c125c38(0x2cbad964);
    FUN_0c408560(uVar6,0,uVar4,0,0,0,1);
    iVar3 = FUN_0c408ae0(puRam2011314c[2]);
    uVar6 = puRam2011314c[2];
    uVar4 = FUN_0c125c38(0x2cbad964);
    FUN_0c48c058(uVar6,0xcc,0x2010cf28,uVar4);
    uVar6 = puRam2011314c[2];
    uVar4 = FUN_0c125c38(0x2cbad964);
    FUN_0c48c194(uVar6,0xcc,uVar4,0);
    if ((iVar3 != 0) && (iVar5 = func_0x0c4c79b0(iVar3), 0xc0 < iVar5)) {
      func_0x0c4c8bf8(iVar3,3);
      func_0x0c4c80e8(puRam2011314c[2],0x70);
    }
    uVar4 = FUN_0c408c60(puRam2011314c[2]);
    iVar3 = FUN_0c3fb858();
    if ((iVar3 == 9) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
      func_0x0c4c92b0(uVar4,0xec);
    }
    func_0x0c4c83f0(uVar4,&UNK_0c5683d9,7,0);
    isArray(puRam2011314c[2],cRam2011313d);
    func_0x0c4c91b0(uVar4,4);
    func_0x0c4c8ef0(puRam2011314c[2],*puRam2011314c,0xe,0,8);
    uRam20113138 = func_0x0c4c8f30(uRam20113150);
    func_0x0c4c8bf8(uRam20113138,0);
    uVar4 = uRam20113138;
    uVar6 = FUN_0c125c38(0x2cbad980);
    func_0x0c4c9490(uVar4,uVar6);
    uVar4 = uRam20113138;
    uVar6 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar4,uVar6,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      func_0x0c4c8830(uRam20113138,1,0);
    }
    else {
      func_0x0c4c8830(uRam20113138,3,0);
    }
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
    func_0x0c4c8a70(uRam20113138,uStack_2c,0);
    func_0x0c4c8420(uRam20113138,0x130);
    func_0x0c4c8ef0(uRam20113138,puRam2011314c[2],0xe,0,8);
    FUN_0c9a7288(param_2,1);
    return;
  }
  FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd25a00);
  return;
}


