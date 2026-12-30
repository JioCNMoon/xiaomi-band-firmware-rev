// FUN_0c2eb9fc @ 0xc2eb9fc  (thumb)

void FUN_0c2eb9fc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2c6d85bb;
  }
  else if (param_2 == 0) {
    uVar4 = 0x2c77eb99;
  }
  else {
    FUN_0c06b0e8(6,0x2c6ead04,0x2c6e6c59,0x2c6eba87);
    piRam200d16fc = (int *)FUN_0c071170(0x14);
    if (piRam200d16fc == (int *)0x0) {
      uVar4 = 0x2c6ead1c;
    }
    else {
      FUN_0c066740(piRam200d16fc,0x14);
      piVar1 = piRam200d16fc;
      *piRam200d16fc = param_1;
      piVar1[1] = param_2;
      FUN_0c1bbaba(param_2,0x10);
      iVar2 = FUN_0c1deba0(param_2);
      if (iVar2 == 0) {
        uVar4 = 0x2c6c6823;
      }
      else {
        ingore_call_or_msg(iVar2,0x2c6e6ccf);
        FUN_0c1bafe2(iVar2,2,0,0x50);
        piRam200d16fc[2] = iVar2;
        iVar3 = FUN_0c1debbc(param_2);
        if (iVar3 == 0) {
          uVar4 = 0x2c6ead24;
        }
        else {
          FUN_0c2eee14(iVar3,0x200ba28c,0xff,0);
          get_connect_state(iVar3,0);
          FUN_0c1b913a(iVar3,0x130);
          FUN_0c1c308a(iVar3,2,0);
          uVar4 = FUN_0c0645e0(0x2c6ead31);
          vibrate_custom_timer_cb(iVar3,uVar4);
          watch_sport_swim_outdoor(iVar3,iVar2,0xe,0,0x10);
          piRam200d16fc[3] = iVar3;
          iVar2 = FUN_0c2e37bc(param_2,0x2c689de2);
          if (iVar2 != 0) {
            FUN_0c1bafe2(iVar2,5,0,0xfffffffc);
            close_sync_timer(iVar2,&UNK_0c36716d,7,0);
            piRam200d16fc[4] = iVar2;
            return;
          }
          uVar4 = 0x2c6eac71;
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6eba87,uVar4);
  return;
}


