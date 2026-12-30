// hyn_tp_init @ 0xc207368  (thumb)

/* WARNING: Type propagation algorithm not settling */

void hyn_tp_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_34 [2];
  undefined1 auStack_2c [20];
  
  aiStack_34[1] = 0;
  func_0x0c4349c0(auStack_2c,0,0x14);
  iVar1 = weatherCurrentChanceOfRain(0x2c68a6b4,0x2c6950d8,aiStack_34);
  iVar3 = 0;
  iVar2 = 0;
  if (iVar1 == 4) {
    iVar2 = aiStack_34[0];
  }
  for (; iVar3 != iVar2; iVar3 = iVar3 + 1) {
    FUN_0c068350(aiStack_34 + 1,0x18,0x2c6950eb,iVar3);
    weatherCurrentDressIndex(0x2c68a6b4,aiStack_34 + 1);
  }
  weatherCurrentDressIndex(0x2c68a6b4,0x2c6950d8);
  weatherCurrentDressIndex(0x2c68a6b4,0x2c68a6ad);
  return;
}


