// on_hidd_device_state_changed_callback @ 0xc210e48  (thumb)

void on_hidd_device_state_changed_callback(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    iVar1 = func_0x0c1c073c(param_1,1);
    iVar2 = func_0x0c1c073c(param_1,2);
    if ((iVar1 == 0) || (iVar2 == 0)) {
      func_0x0c06b0e8(3,0x2c697e10,0x2c697b8a,0x2c699596);
    }
    else {
      func_0x0c1e4450(iVar1,0x2c5e7e54,param_2[4]);
      func_0x0c474014(iVar2,extraout_r1,*param_2,param_2[1],param_2[2]);
      func_0x0c1bafe2(iVar1,7,0x29,2);
      if (*(char *)(iRam200ba2a0 + 0x39) == '\0') {
        func_0x0c2eee14(iVar2,0x200cab8c,0xff);
        uVar3 = 0x7e;
      }
      else {
        func_0x0c2eee14(iVar2,0x200cab84,0xff,0);
        uVar3 = 0x5a;
      }
      func_0x0c1bafe2(iVar2,7,uVar3,0);
    }
  }
  return;
}


