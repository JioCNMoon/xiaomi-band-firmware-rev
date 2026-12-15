// FUN_0cb29ccc @ 0xcb29ccc  (thumb)

void FUN_0cb29ccc(undefined4 param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)(byte)param_2[2];
  iVar3 = FUN_0cb29b18(*param_2);
  cVar1 = cRam2014b185;
  cVar2 = cRam2014b174;
  if (iVar3 == 0) {
    FUN_0cb2a138(0x2cd170b0,0x2cd11cc8,0x2cd17004,0x2ce93648,0x81);
    FUN_0cb29bd0(param_1,0,0,uRam2014b184,0);
    return;
  }
  if (param_2[1] == cRam2014b185) {
    if (uRam2014b17c < uVar4) {
      FUN_0cb2a138(0x2cd170e0,0x2cd11cc8,0x2cd17004,0x2ce93648,0x87);
      FUN_0cb29bd0(param_1,iVar3,0,uRam2014b184,0);
      FUN_0cb29ca0();
      return;
    }
    func_0x0cbbb388(iVar3,param_2 + 3,uVar4);
    uRam2014b178 = uVar4;
  }
  else {
    if (param_2[1] != cRam2014b174) {
      FUN_0cb2a138(0x2cd17110,0x2cd11cc8,0x2cd17004,0x2ce93648,0x9c);
      FUN_0cb29bd0(param_1,iVar3,0,uRam2014b184,0);
      FUN_0cb29ca0();
      return;
    }
    uVar5 = uVar4 + uRam2014b178;
    if (uRam2014b17c < uVar5) {
      FUN_0cb2a138(0x2cd170e0,0x2cd11cc8,0x2cd17004,0x2ce93648,0x93);
      FUN_0cb29bd0(param_1,iVar3,0,uRam2014b184,0);
      FUN_0cb29ca0();
      return;
    }
    func_0x0cbbb388(uRam2014b178 + iVar3,param_2 + 3,uVar4);
    uRam2014b178 = uVar5;
    cVar1 = cVar2;
  }
  cRam2014b174 = cVar1 + '\x01';
  if ((param_2[param_3 + -1] & 1) == 0) {
    FUN_0cb2a138(0x2cd17144,0x2cbbff2c,0x2cd17004,0x2ce93648,0xa4,uRam2014b184,iVar3,uRam2014b178,
                 iVar3);
    FUN_0cb29bd0(param_1,iVar3,uRam2014b178,uRam2014b184,1);
    FUN_0cb29ca0();
  }
  return;
}


