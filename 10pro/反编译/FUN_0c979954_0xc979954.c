// FUN_0c979954 @ 0xc979954  (thumb)

undefined4 FUN_0c979954(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_1b4 [100];
  undefined2 uStack_150;
  undefined4 uStack_14e;
  undefined4 uStack_14a;
  undefined4 uStack_146;
  undefined4 uStack_142;
  undefined4 uStack_13e;
  undefined4 uStack_13a;
  undefined2 uStack_136;
  undefined1 uStack_134;
  undefined1 auStack_e0 [204];
  
  func_0x0ca00c08(auStack_e0,0,200);
  func_0x0ca00c08(auStack_1b4,0,100);
  if (param_1 == 2) {
    iVar1 = FUN_0c10ad34(1,1,0);
    if (iVar1 == -1) {
      FUN_0c12ab30(0x2cca8154);
    }
    else {
      uStack_150 = 1;
      uStack_14e = uRam2cca8174;
      uStack_14a = uRam2cca8178;
      uStack_13a = uRam2cca8188;
      uStack_146 = uRam2cca817c;
      uStack_136 = uRam2cca818c;
      uStack_142 = uRam2cca8180;
      uStack_13e = uRam2cca8184;
      uStack_134 = uRam2cca818e;
      iVar2 = FUN_0c12a8bc(auStack_1b4,100,0x2cca8190,*(undefined4 *)(param_2 + 4));
      if (iVar2 < 0) {
        FUN_0c12ab30(0x2cca81a0);
      }
      else {
        FUN_0c12ab30(0x2cca81bc);
        iVar2 = FUN_0c13d228(iVar1,&uStack_150,0x1c);
        if (iVar2 != -1) {
          FUN_0c12ab30(0x2cca8200);
          uVar3 = func_0x0ca00c88(auStack_1b4);
          iVar2 = FUN_0c13d64c(iVar1,auStack_1b4,uVar3,0);
          if (iVar2 == -1) {
            FUN_0c12ab30(0x2cca8214);
          }
          func_0x0ca00c08(auStack_1b4,0,100);
          func_0x0ca00c08(auStack_e0,0,200);
          iVar2 = Initials(iVar1,auStack_e0,200,0);
          if (iVar2 < 1) {
            if (iVar2 == 0) {
              uVar3 = 0x2cca8270;
            }
            else {
              uVar3 = 0x2cca8250;
            }
            FUN_0c12ab30(uVar3);
          }
          else {
            FUN_0c12a810(0x2cca8234,auStack_e0);
          }
          FUN_0c0f9e48(iVar1);
          FUN_0c12ab30(0x2cca8290);
          return 0;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c12a810(0x2cca81dc,*puVar4);
      }
    }
  }
  else {
    FUN_0c12ab30(0x2cca8124);
  }
  return 1;
}


