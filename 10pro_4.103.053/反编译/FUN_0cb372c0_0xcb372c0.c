// FUN_0cb372c0 @ 0xcb372c0  (thumb)

int FUN_0cb372c0(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iStack_1c;
  
  FUN_0cb2a138(0x2cd1c114,0x2cbbff2c,0x2cd1bda0,0x2ce991dc,0x90,param_1,param_3);
  puVar1 = (undefined1 *)FUN_0c61c1d8(param_3 + 9);
  *puVar1 = 0xd3;
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = (char)param_1;
  func_0x0cbbb388(puVar1 + 4,param_2,param_3);
  FUN_0cb37b6c(0);
  iStack_1c = 0;
  if (param_1 == 9) {
    pcVar2 = (char *)FUN_0c61c1d8(0x600);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 99;
      goto LAB_0cb373ca;
    }
    iStack_1c = 0x600;
    func_0x0cbbb510(pcVar2,0);
  }
  else {
    pcVar2 = (char *)FUN_0c61c1d8(0x100);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 99;
      goto LAB_0cb373ca;
    }
    iStack_1c = 0x100;
    func_0x0cbbb510(pcVar2,0);
  }
  iVar3 = FUN_0cb38aa8(puVar1,param_3 + 4,pcVar2,&iStack_1c);
  FUN_0cb2a138(0x2cd1c15c,0x2cbbff2c,0x2cd1bda0,0x2ce991dc,0xba,iVar3);
  if (iVar3 == 0) {
    if (*pcVar2 == -0x2d) {
      if (pcVar2[1] == '\x01') {
        if ((byte)pcVar2[3] == param_1) {
          FUN_0cb38c0c(pcVar2 + 4);
          iVar3 = FUN_0cb37098();
          if (iVar3 == 0) {
            if (iStack_1c == 8) {
              FUN_0c61c250(puVar1);
              if (pcVar2 == (char *)0x0) {
                return 0;
              }
              FUN_0c61c250(pcVar2);
              return 0;
            }
            uVar4 = FUN_0cb38c0c(pcVar2 + 8);
            FUN_0cb2a138(0x2cd1c228,0x2cbbff2c,0x2cd1bda0,0x2ce991dc,0xcd,uVar4);
            if (*param_5 < uVar4) {
              FUN_0cb2a138(0x2cd1c254,0x2cd11cc8,0x2cd1bda0,0x2ce991dc,0xd0,uVar4,*param_5);
              uVar4 = *param_5;
            }
            *param_5 = uVar4;
            func_0x0cbbb388(param_4,pcVar2 + 0xc,uVar4);
          }
          else {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bda0,0x2ce991dc,0xc3,0x2cd1c218);
          }
        }
        else {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bda0,0x2ce991dc,0xbf,0x2cd1c1f8);
          iVar3 = 99;
        }
      }
      else {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bda0,0x2ce991dc,0xbe,0x2cd1c1c8);
        iVar3 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bda0,0x2ce991dc,0xbd,0x2cd1c1a4);
      iVar3 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bda0,0x2ce991dc,0xbb,0x2cd1c198);
    iVar3 = 99;
  }
  if (pcVar2 != (char *)0x0) {
    FUN_0c61c250(pcVar2);
  }
LAB_0cb373ca:
  FUN_0c61c250(puVar1);
  return iVar3;
}


