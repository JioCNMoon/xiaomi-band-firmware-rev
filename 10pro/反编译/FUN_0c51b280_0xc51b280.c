// FUN_0c51b280 @ 0xc51b280  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c51b280(undefined4 param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_2c [4];
  ushort uStack_28;
  ushort uStack_26;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb998f0,0x2cbc507c,0x2cd2d468);
    return;
  }
  FUN_0c9a7288(param_2,1);
  FUN_0c130d20(6,0x2cb9992c,0x2cbc507c,_FUN_0c51b5ac);
  FUN_0c12a8bc(0x201181d6,0x80,0x2cb417c4,param_3 + 1);
  uVar1 = *param_3;
  uRam201181d4 = uVar1;
  iVar4 = (**(code **)(iRam200eb658 + 8))(uVar1);
  if ((iVar4 == 0) &&
     ((cRam201181d6 == '\0' || (iVar4 = (**(code **)(iRam200eb658 + 0x10))(0x201181d6), iVar4 == 0))
     )) {
    FUN_0c130d20(3,0x2cb99958,0x2cbc507c,_FUN_0c51b5ac,uVar1);
    return;
  }
  uVar5 = (**(code **)(iVar4 + 0x1c))(iVar4);
  iRam20118258 = param_2;
  puRam2011825c = (undefined4 *)func_0x0c4c7a40(0x14);
  if (puRam2011825c != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam2011825c,0,0x14);
    puVar2 = puRam2011825c;
    uVar6 = func_0x0c4c8f30(iRam20118258);
    puVar3 = puRam2011825c;
    *puVar2 = uVar6;
    func_0x0c4c8bf8(*puVar3,3);
    uVar8 = *puRam2011825c;
    uVar6 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar8,uVar6,0);
    func_0x0c4c8830(*puRam2011825c,2,0);
    uVar8 = *puRam2011825c;
    uVar6 = FUN_0c125c38(0x2cbc5090);
    func_0x0c4c8d60(uVar8,uVar6,uVar5);
    func_0x0c4c8628(*puRam2011825c,0x144,0x30);
    func_0x0c4c9188(*puRam2011825c,2,0,0x80);
    puVar2 = puRam2011825c;
    uVar6 = func_0x0c4c8f30(iRam20118258);
    puVar2[1] = uVar6;
    uVar8 = puRam2011825c[1];
    uVar6 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar8,uVar6,0);
    func_0x0c4c8830(puRam2011825c[1],2,0);
    uVar8 = puRam2011825c[1];
    uVar6 = FUN_0c125c38(0x2cbc50a8);
    func_0x0c4c8d60(uVar8,uVar6,uVar5);
    func_0x0c4c8420(puRam2011825c[1],0x144);
    func_0x0c4c8ef0(puRam2011825c[1],*puRam2011825c,0xe,0,8);
    puVar2 = puRam2011825c;
    uVar5 = FUN_0c988bb4(iRam20118258);
    puVar3 = puRam2011825c;
    puVar2[2] = uVar5;
    FUN_0c988bd0(puVar3[2],*(undefined4 *)(iVar4 + 0xc));
    iVar4 = func_0x0c4c7b90(*(undefined4 *)(iVar4 + 0xc),auStack_2c);
    uVar7 = (uint)uStack_26;
    if ((iVar4 == 1) && (uVar7 != 0)) {
      func_0x0c4c81b8(puRam2011825c[2],0x5000 / uStack_28);
      uVar7 = (uint)uStack_26;
    }
    func_0x0c4c9188(puRam2011825c[2],2,0,0x19 - (int)(uVar7 - 0x50) / 2);
    puVar2 = puRam2011825c;
    uVar5 = FUN_0c988474(iRam20118258);
    puVar2[3] = uVar5;
    func_0x0c4c8628(puRam2011825c[3],0x144,0x58);
    func_0x0c4c8ef0(puRam2011825c[3],puRam2011825c[1],0xe,0,0x18);
    func_0x0c4c8cb8(puRam2011825c[3],0x222222,0);
    uVar6 = puRam2011825c[3];
    uVar5 = Keyboard(0x2010cf1c);
    func_0x0c4c8e78(uVar6,uVar5,0);
    uVar6 = puRam2011825c[3];
    uVar5 = FUN_0c125c38(0x2cbc50cc);
    FUN_0c988688(uVar6,0x2cb417c4,uVar5);
    FUN_0c9885b4(puRam2011825c[3],0xffffff);
    func_0x0c4c8500(puRam2011825c[3],100,0);
    func_0x0c4c83f0(puRam2011825c[3],&UNK_0c5db63d,4,0x201181d4);
    puVar2 = puRam2011825c;
    uVar5 = FUN_0c988474(iRam20118258);
    puVar3 = puRam2011825c;
    puVar2[4] = uVar5;
    func_0x0c4c8628(puVar3[4],0x144,0x58);
    func_0x0c4c8ef0(puRam2011825c[4],puRam2011825c[3],0xe,0,8);
    func_0x0c4c8cb8(puRam2011825c[4],0x222222,0);
    uVar6 = puRam2011825c[4];
    uVar5 = Keyboard(0x2010cf1c);
    func_0x0c4c8e78(uVar6,uVar5,0);
    uVar6 = puRam2011825c[4];
    uVar5 = FUN_0c125c38(uRam2cd1a6bc);
    FUN_0c988688(uVar6,0x2cb417c4,uVar5);
    FUN_0c9885b4(puRam2011825c[4],0xffffff);
    func_0x0c4c8500(puRam2011825c[4],100,0);
    func_0x0c4c83f0(puRam2011825c[4],&UNK_0c5db62d,4,0);
    func_0x0c4c93c0(iRam20118258,4,0);
    return;
  }
  FUN_0c130d20(3,0x2cb9997c,0x2cbc507c,0x2cd2d468);
  return;
}


