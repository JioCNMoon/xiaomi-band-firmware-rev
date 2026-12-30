// FUN_0c5558d4 @ 0xc5558d4  (thumb)

undefined4 FUN_0c5558d4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [32];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (pcRam2011c678 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbd4c38,0x2cbd4ddc,0x2cd36464);
  }
  else {
    if (*pcRam2011c678 != '\0') {
      iVar1 = FUN_0c130c04(auStack_78);
      uStack_58 = uRam2cbd45fc;
      uStack_54 = uRam2cbd4600;
      uStack_50 = uRam2cbd4604;
      uStack_4c = uRam2cbd4608;
      uStack_48 = uRam2cbd460c;
      func_0x0c4c8db0((int)&uStack_48 + 3,auStack_78,(iVar1 - (int)auStack_78) + 1);
      uVar2 = hostname(&uStack_58);
      FUN_0c130d20(6,0x2cbd4d1c,0x2cbd4ddc,0x2cd36464,uVar2);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cbd4b00,0x2cbd4ddc,0x2cd36464);
  }
  return 0xffffffff;
}


