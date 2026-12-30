// FUN_0c051c6c @ 0xc051c6c  (thumb)

undefined4 FUN_0c051c6c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_1c;
  
  if (((((param_2 == 48000) || (param_2 == 24000)) || (param_2 == 16000)) ||
      ((param_2 == 12000 || (param_2 == 8000)))) && (param_3 - 1U < 2)) {
    iVar1 = FUN_0c06354c(&uStack_1c);
    if (iVar1 == 0) {
      uStack_1c = uStack_1c + 3 & 0xfffffffc;
      iVar1 = simulator_insert_message(param_3);
      iVar1 = uStack_1c + 0x58 + iVar1;
    }
    else {
      iVar1 = 0;
    }
    func_0x0c0c7e28(param_1,0,iVar1);
    iVar1 = FUN_0c06354c(&uStack_1c);
    if (iVar1 == 0) {
      param_1[2] = param_3;
      uStack_1c = uStack_1c + 3 & 0xfffffffc;
      *param_1 = uStack_1c + 0x58;
      iVar2 = (int)param_1 + uStack_1c + 0x58;
      param_1[0xc] = param_3;
      param_1[3] = param_2;
      param_1[6] = param_2;
      param_1[4] = param_3;
      param_1[1] = 0x58;
      iVar1 = FUN_0c063558(param_1 + 0x16);
      if ((iVar1 == 0) && (iVar1 = kkkkkkkkkkkkkkkkkk(iVar2,param_2,param_3), iVar1 == 0)) {
        FUN_0c060e34(iVar2,0x2720,0);
        param_1[0xf] = 0;
        param_1[0x10] = param_2 / 400;
        param_1[0xb] = 0;
        if (param_4 != 0) {
          iVar1 = FUN_0c074934(param_4);
          param_1[0x14] = iVar1;
          param_1[0x15] = iVar1;
          func_0x0c0c7e28(iVar1,0,param_4);
          return 0;
        }
        goto LAB_0c051d54;
      }
    }
    uVar3 = 0xfffffffd;
  }
  else {
LAB_0c051d54:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


