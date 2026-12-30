// FUN_0c40b0ec @ 0xc40b0ec  (thumb)

void FUN_0c40b0ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_38;
  undefined4 auStack_2c [3];
  
  iVar3 = 0;
  auStack_2c[0] = 0;
  auStack_2c[1] = 0;
  auStack_2c[2] = 0;
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x2224);
    func_0x0c4c8cb8(param_2,uStack_38,0);
    func_0x0c4c83f8(param_2,0xff,0);
    func_0x0c4c8770(param_2,0,0);
    func_0x0c4c8cb8(param_2,0x191919,0);
    puVar5 = auStack_2c;
    puVar7 = (undefined4 *)0x2cd1adbc;
    do {
      uVar2 = func_0x0c4c8f30(param_2);
      puVar6 = puVar5 + 1;
      *puVar5 = uVar2;
      FUN_0c3ff898(uVar2,0x2010cf34,0xff,0);
      func_0x0c4c9188(uVar2,1,0x17,*puVar7);
      puVar5 = puVar6;
      puVar7 = puVar7 + 1;
    } while (puVar6 != (undefined4 *)&stack0xffffffe0);
  }
  else {
    puVar5 = auStack_2c;
    do {
      uVar2 = func_0x0c4c86e0(param_2,iVar3);
      iVar3 = iVar3 + 1;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
    } while (iVar3 != 3);
  }
  uVar2 = auStack_2c[0];
  uVar4 = (uint)bRam200ceda5;
  if (uVar4 != 0) {
    func_0x0c4c8a70(auStack_2c[0],0xff5d29,0);
    if (iRam200ceda8 == 0) {
      func_0x0c4c8d60(uVar2,0x2cb2de68);
    }
    else {
      func_0x0c4c8d60(uVar2,0x2cb75ab0);
    }
    uVar4 = 1;
  }
  if (cRam200cee0d == '\0') {
    if (cRam200cee75 == '\0') goto LAB_0c40b18e;
LAB_0c40b218:
    uVar2 = auStack_2c[uVar4];
    func_0x0c4c8a70(uVar2,0x36cf6e,0);
    if (iRam200cee78 == 0) {
      func_0x0c4c8d60(uVar2,0x2cb2de68);
    }
    else {
      func_0x0c4c8d60(uVar2,0x2cb75ab0);
    }
    if ((cRam200ceedd == '\0') || (uVar4 = uVar4 + 1, uVar4 == 3)) goto LAB_0c40b280;
  }
  else {
    uVar2 = auStack_2c[uVar4];
    func_0x0c4c8a70(uVar2,0xffbe0a,0);
    if (iRam200cee10 == 0) {
      func_0x0c4c8d60(uVar2,0x2cb2de68);
    }
    else {
      func_0x0c4c8d60(uVar2,0x2cb75ab0);
    }
    uVar4 = uVar4 + 1;
    if (cRam200cee75 != '\0') goto LAB_0c40b218;
LAB_0c40b18e:
    if (cRam200ceedd == '\0') goto LAB_0c40b280;
  }
  uVar2 = auStack_2c[uVar4];
  func_0x0c4c8a70(uVar2,0x4ab6ff,0);
  if (iRam200ceee0 == 0) {
    func_0x0c4c8d60(uVar2,0x2cb2de68);
  }
  else {
    func_0x0c4c8d60(uVar2,0x2cb75ab0);
  }
LAB_0c40b280:
  FUN_0c130d20(3,0x2cb8bd7c,0x2cb8bd6c,0x2cd1ad6c);
  return;
}


