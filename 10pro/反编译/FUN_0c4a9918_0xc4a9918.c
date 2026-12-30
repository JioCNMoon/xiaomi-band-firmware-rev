// FUN_0c4a9918 @ 0xc4a9918  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a9918(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c9b2958();
  if (iVar2 == 0) {
    uRam2011326c = 0;
  }
  else {
    uRam2011326c = 1;
    FUN_0c9b290c(0);
  }
  if (param_3 != 0) {
    param_3 = 1;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uRam20113171 = (undefined1)param_3;
  uStack_2c = 0;
  ROW_REVERSE(&uStack_38);
  iVar2 = func_0x0c4c9518(&uStack_38,0x2cb86344);
  if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(&uStack_38,0x2cb8634c), iVar2 == 0)) {
    cRam20113170 = true;
  }
  else {
    iVar2 = func_0x0c4c9518(&uStack_38,0x2cb8633c);
    cRam20113170 = iVar2 == 0;
  }
  uRam201131d8 = FUN_0c131664(0);
  (*(code *)*puRam200eb688)(param_1,0);
  (*(code *)puRam200eb688[1])(param_1,0);
  if (iRam20113270 == 0) {
    iRam20113270 = FUN_0c9b2a54(0x2cbaddb8);
  }
  uRam20113228 = 0x2cbaddc8;
  uRam20113224 = 0x2cbadde0;
  uRam20113220 = 0x2cbaddf8;
  uRam2011321c = 0x2cbade10;
  uRam20113218 = 0x2cbade20;
  uRam20113214 = 0x2cbade30;
  uRam20113268 = param_2;
  uRam20113264 = func_0x0c4c8f30(param_2);
  func_0x0c4c9490(uRam20113264,0x2cbade44);
  EsdRegRead(uRam20113264,0);
  func_0x0c4c9188(uRam20113264,2,0);
  func_0x0c4c8960(uRam20113264,1);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x888888);
  func_0x0c4c8a70(uRam20113264,uStack_38,0);
  uRam20113250 = func_0x0c4c8f30(param_2);
  uRam2011324c = func_0x0c4c8f30(param_2);
  func_0x0c4c8420(uRam20113250,0x172);
  func_0x0c4c8420(uRam2011324c,0x172);
  func_0x0c4c89c0(uRam20113250,0x28,0);
  func_0x0c4c7c60(uRam20113250,0x28,0);
  uVar4 = uRam20113250;
  uVar3 = FUN_0c125c38(uRam20113228);
  func_0x0c4c9490(uVar4,uVar3);
  uVar4 = uRam2011324c;
  uVar3 = FUN_0c125c38(0x2cbade48);
  func_0x0c4c9490(uVar4,uVar3);
  FUN_0c3ff898(uRam20113250,0x2010cf28,0xff,0);
  FUN_0c3ff898(uRam2011324c,0x2010cef8,0xff,0);
  func_0x0c4c9188(uRam20113250,2,0,0xac);
  if (cRam20113170 == '\0') {
    func_0x0c4c9188(uRam2011324c,2,0,400);
  }
  else {
    func_0x0c4c8ef0(uRam2011324c,uRam20113250,5,0,0);
  }
  func_0x0c4c8830(uRam20113250,2,0);
  func_0x0c4c8830(uRam2011324c,2,0);
  func_0x0c4c8bf8(uRam20113250,0);
  func_0x0c4c8bf8(uRam2011324c,0);
  func_0x0c4c8a70(uRam2011324c,0xaaaaaa,0);
  func_0x0c4c8960(uRam2011324c,1);
  func_0x0c4c9560(uRam20113250,0xffffffff,0);
  uRam201131e4 = func_0x0c4c7ed0(&UNK_0c568d2d,0xcf8,0);
  func_0x0c4c7a28(uRam201131e4,1);
  uRam20113248 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8960(uRam20113248,2);
  func_0x0c4c8e30(uRam20113248,0);
  func_0x0c4c9188(uRam20113248,2,0);
  func_0x0c4c8628(uRam20113248,0x1d2);
  func_0x0c4c83f0(uRam20113248,&UNK_0c56a321,7,0);
  uVar4 = FUN_0c988474(param_2);
  uRam20113244 = uVar4;
  uVar3 = FUN_0c125c38(uRam20113218);
  FUN_0c988688(uVar4,uVar3);
  uVar4 = uRam20113244;
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar4,uVar3);
  if (cRam20113170 == '\0') {
    uVar4 = 0x13e;
  }
  else {
    uVar4 = 0x120;
  }
  func_0x0c4c9188(uRam20113244,2,0,uVar4);
  func_0x0c4c8628(uRam20113244,0xb0,0x50);
  func_0x0c4c83f0(uRam20113244,&UNK_0c56a4e9,7,0);
  func_0x0c4c8960(uRam20113244,1);
  uVar4 = FUN_0c988474(param_2);
  uRam20113240 = uVar4;
  uVar3 = FUN_0c125c38(uRam20113214);
  FUN_0c988688(uVar4,uVar3);
  func_0x0c4c8cb8(uRam20113240,0x222222,0);
  uVar4 = uRam20113240;
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar4,uVar3);
  if (cRam20113170 == '\0') {
    uVar4 = 0x198;
  }
  else {
    uVar4 = 0x17a;
  }
  func_0x0c4c9188(uRam20113240,2,0,uVar4);
  func_0x0c4c8628(uRam20113240,0xb0,0x50);
  func_0x0c4c83f0(uRam20113240,&UNK_0c56a20d,7,0);
  func_0x0c4c8960(uRam20113240,1);
  uVar3 = FUN_0c988474(uRam20113268);
  uVar4 = uRam20113218;
  puVar1 = _FUN_0c4a9d38;
  *_FUN_0c4a9d38 = uVar3;
  uVar4 = FUN_0c125c38(uVar4);
  FUN_0c988688(uVar3,uVar4);
  uVar3 = *puVar1;
  uVar4 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar3,uVar4);
  func_0x0c4c9188(*puVar1,2,0,0x120);
  func_0x0c4c8628(*puVar1,0xb0,0x50);
  func_0x0c4c83f0(*puVar1,&UNK_0c56a671,7,0);
  func_0x0c4c8960(*puVar1,1);
  uRam2011323c = FUN_0c988474(uRam20113268);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x220000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x2222);
  func_0x0c4c8cb8(uRam2011323c,uStack_44,0);
  uVar4 = uRam2011323c;
  uVar3 = FUN_0c125c38(uRam20113214);
  FUN_0c988688(uVar4,uVar3);
  uVar4 = uRam2011323c;
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar4,uVar3);
  func_0x0c4c9188(uRam2011323c,2,0,0x17a);
  func_0x0c4c8628(uRam2011323c,0xb0,0x50);
  func_0x0c4c83f0(uRam2011323c,&UNK_0c56a3cd,7,0);
  func_0x0c4c8960(uRam2011323c,1);
  uRam20113234 = FUN_0c988474(uRam20113268);
  func_0x0c4c8628(uRam20113234,0x172,8);
  func_0x0c4c8ef0(uRam20113234,uRam2011323c,0xe,0,0);
  uStack_48 = uStack_48 & 0xff000000;
  FUN_0c988510(uRam20113234,uStack_48);
  func_0x0c4c8960(uRam20113234,1);
  uRam20113230 = FUN_0c988474(param_2);
  FUN_0c9884ec(uRam20113230,0x2cb8baf0);
  func_0x0c4c9188(uRam20113230,2,0,0x16a);
  func_0x0c4c8628(uRam20113230,0xa0,0x60);
  func_0x0c4c83f0(uRam20113230,&UNK_0c56a0cd,7,0);
  func_0x0c4c8960(uRam20113230,1);
  FUN_0c9a7288(param_2,1);
  return;
}


