// FUN_0c792550 @ 0xc792550  (thumb)

void FUN_0c792550(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  char acStack_88 [8];
  undefined8 uStack_80;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_4c [12];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 != 0) {
    *param_3 = 0;
    func_0x0c596e18(auStack_78,0,0x2c);
    FUN_0c76c4e4(*(undefined4 *)(param_2 + 0xc),0,(int)*(char *)(param_2 + 0x11),auStack_78);
    func_0x0c596e18(auStack_4c,0,0x2c);
    uStack_80 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_80,auStack_4c);
    iStack_38 = iStack_38 + 0x76c;
    iStack_3c = iStack_3c + 1;
    (**(code **)(param_1 + 0x1c))(acStack_88,param_1,0x14,0);
    cVar1 = acStack_88[0];
    (**(code **)(param_1 + 0x1c))(acStack_88,param_1,0x13,0);
    if (iStack_38 == iStack_64) {
      if ((iStack_3c != iStack_68) || (iStack_40 != iStack_6c)) {
        uVar2 = FUN_0ca41974(uRam2cdc3ed8);
        FUN_0ca46938(param_3,param_4,uVar2,iStack_68,iStack_6c);
        return;
      }
      if (cVar1 == '\0') {
        FUN_0ca46938(param_3,param_4,0x2cc651a8,iStack_70,uStack_74);
      }
      else {
        iVar6 = iStack_70 % 0xc;
        if (iVar6 == 0) {
          iVar6 = 0xc;
        }
        if (acStack_88[0] == '\0') {
          if (iStack_70 < 0xc) {
            FUN_0ca46938(param_3,param_4,0x2ccb20e4,iVar6,uStack_74);
            iVar6 = func_0x0c5975d8(param_3);
            puVar5 = (undefined4 *)0x2cdc3e9c;
            uVar2 = uStack_74;
          }
          else {
            FUN_0ca46938(param_3,param_4,0x2ccb20e4,iVar6,uStack_74);
            iVar6 = func_0x0c5975d8(param_3);
            puVar5 = (undefined4 *)0x2cdc3e98;
            uVar2 = uStack_74;
          }
          uVar4 = FUN_0ca41974(*puVar5);
          FUN_0ca46938(param_3 + iVar6,param_4 - iVar6,0x2cbf3794,uVar4,uVar2);
        }
        else {
          if (iStack_70 < 0xc) {
            puVar5 = (undefined4 *)0x2cdc3e9c;
          }
          else {
            puVar5 = (undefined4 *)0x2cdc3e98;
          }
          uVar2 = FUN_0ca41974(*puVar5,iStack_70 * 0x2aaaaaab);
          FUN_0ca46938(param_3,param_4,0x2cbe8de4,uVar2);
          iVar3 = func_0x0c5975d8(param_3);
          FUN_0ca46938(param_3 + iVar3,param_4 - iVar3,0x2ccb20e4,iVar6,uStack_74);
        }
      }
    }
    else {
      uVar2 = FUN_0ca41974(uRam2cdc3ed4);
      FUN_0ca46938(param_3,param_4,uVar2,iStack_64,iStack_68,iStack_6c);
    }
  }
  return;
}


