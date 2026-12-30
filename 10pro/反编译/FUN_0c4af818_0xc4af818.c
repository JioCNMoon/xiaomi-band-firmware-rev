// FUN_0c4af818 @ 0xc4af818  (thumb)

void FUN_0c4af818(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_58 [52];
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbaebec,0x2cd25d94);
  puRam20113448 = (undefined4 *)func_0x0c4c7a40(0x58);
  if (puRam20113448 != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam20113448,0,0x58);
    uRam20113450 = param_2;
    uRam2011344c = FUN_0c9a7244(param_2);
    uRam20113460 = FUN_0c125c38(0x2cbad5e8);
    uRam20113464 = FUN_0c125c38(0x2cbaec80);
    uRam20113468 = FUN_0c125c38(0x2cbaec98);
    uRam20113454 = FUN_0c125c38(0x2cbab014);
    uRam20113458 = FUN_0c125c38(0x2cbaecb8);
    uRam2011345c = FUN_0c125c38(0x2cbaecd4);
    puVar1 = puRam20113448;
    iVar4 = 0;
    uVar3 = FUN_0c9a7260(uRam2011344c,uRam20113460,1,0,0);
    puVar2 = puRam20113448;
    *puVar1 = uVar3;
    FUN_0c40a9a4(*puVar2,0xffffff);
    FUN_0c9a7288(uRam2011344c,1);
    do {
      puVar1 = puRam20113448;
      uVar3 = FUN_0c408514(uRam2011344c);
      puVar2 = puRam20113448;
      iVar6 = iVar4 + 2;
      puVar1[iVar6] = uVar3;
      func_0x0c4c8628(puVar2[iVar6],0x148,0x70);
      iVar4 = iVar4 + 1;
      FUN_0c408cd0(puRam20113448[iVar6],0x18);
    } while (iVar4 != 3);
    func_0x0c4c8980(auStack_58,0,0x30);
    iVar4 = FUN_0c9e065c();
    if (iVar4 == 0) {
      FUN_0c4af4b4(auStack_58);
    }
    else {
      iVar4 = FUN_0c9dcf28();
      if (iVar4 == 0) {
        uVar3 = 0x2cbab014;
      }
      else {
        uVar3 = 0x2cbaecf0;
      }
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(auStack_58,0x30,0x2cb417c4,uVar3);
    }
    uVar5 = puRam20113448[2];
    uVar3 = FUN_0c125c38(0x2cb96348);
    FUN_0c408560(uVar5,0,uVar3,auStack_58,0,0,0);
    uVar5 = puRam20113448[2];
    uVar3 = FUN_0c125c38(0x2cb96348);
    FUN_0c48c058(uVar5,0x130,0x2010cf28,uVar3);
    uVar5 = puRam20113448[2];
    uVar3 = FUN_0c125c38(0x2cb96348);
    FUN_0c48c194(uVar5,0x130,uVar3,auStack_58);
    iVar4 = FUN_0c407138(0x130,0x2010ce5c,auStack_58);
    if (0x28 < iVar4) {
      func_0x0c4c8090(puRam20113448[2]);
      uVar3 = puRam20113448[2];
      iVar4 = func_0x0c4c79b0(uVar3);
      func_0x0c4c8628(uVar3,0x148,iVar4 + 0x14);
    }
    uVar3 = *(undefined4 *)(puRam20113448[2] + 0x3c);
    func_0x0c4c8830(uVar3,8,0);
    FUN_0c48c0f0(puRam20113448[2],0x126,100);
    func_0x0c4c83f0(puRam20113448[2],&UNK_0c56f2c5,7,0);
    func_0x0c4c91b0(puRam20113448[2],4);
    func_0x0c4c8ef0(puRam20113448[2],*puRam20113448,0xe,0,0);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8830(uVar3,7,0);
    }
    else {
      func_0x0c4c8830(uVar3,3,0);
    }
    FUN_0c408560(puRam20113448[3],0,uRam20113464,0,0,0,1);
    FUN_0c48c188(puRam20113448[3],0xcc);
    uVar3 = FUN_0c408c60(puRam20113448[3]);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8830(puRam20113448[3],7,0);
    }
    else {
      func_0x0c4c92b0(uVar3,0xec);
      func_0x0c4c8830(puRam20113448[3],3,0);
    }
    func_0x0c4c83f0(uVar3,&UNK_0c56f2c5,7,1);
    func_0x0c4c91b0(uVar3,4);
    func_0x0c4c8ef0(puRam20113448[3],puRam20113448[2],0xe,0,8);
    FUN_0c408560(puRam20113448[4],0,uRam20113468,0x2cc124d0,0,0,0);
    uVar3 = FUN_0c408ae0(puRam20113448[4]);
    func_0x0c4c83f0(puRam20113448[4],&UNK_0c56f2c5,7,2);
    func_0x0c4c91b0(puRam20113448[4],4);
    func_0x0c4c8ef0(puRam20113448[4],puRam20113448[3],0xe,0,8);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8830(uVar3,1,0);
      FUN_0c48c058(puRam20113448[4],0xdb,0x2010cf28,uRam20113468);
      uVar3 = 0xdb;
    }
    else {
      func_0x0c4c8830(uVar3,3,0);
      FUN_0c48c058(puRam20113448[4],0x130,0x2010cf28,uRam20113468);
      uVar3 = 0x130;
    }
    FUN_0c48c194(puRam20113448[4],uVar3,uRam20113468,0x2cc124d0);
    FUN_0c4af150();
    FUN_0c9a7288(param_2,1);
    return;
  }
  FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd25d94);
  return;
}


