// FUN_0c2e3e3c @ 0xc2e3e3c  (thumb)

void FUN_0c2e3e3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    uVar5 = 0x2c77eb99;
  }
  else if (iRam200d0b80 == 0) {
    uVar5 = 0x2c6e6eae;
  }
  else {
    FUN_0c06b0e8(6,0x2c6e6eed,0x2c6e6c59,0x2c6e8c49);
    uVar5 = FUN_0c0645e0(0x2c6e6f0c);
    iVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar5,0,0,0);
    if (iVar1 == 0) {
      uVar5 = 0x2c692e44;
    }
    else {
      FUN_0c1bafe2(iVar1,1,0,0);
      *(int *)(iRam200d0b80 + 0x10) = iVar1;
      iVar1 = FUN_0c3c86e4(param_1);
      if (iVar1 == 0) {
        uVar5 = 0x2c692fb9;
      }
      else {
        FUN_0c2eee14(iVar1,0x200caba4,0xff,0);
        FUN_0c1bafe2(iVar1,9,0,0xffffffec);
        FUN_0c3cde14(iVar1,0x2c6b86bd);
        *(int *)(iRam200d0b80 + 0x14) = iVar1;
        iVar2 = FUN_0c1debbc(param_1);
        if (iVar2 == 0) {
          FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8bdb,0x2c658c8f);
          uVar5 = 0x2c6aa1b9;
        }
        else {
          FUN_0c1b913a(iVar2,0x130);
          FUN_0c1c308a(iVar2,2,0);
          FUN_0c2eee14(iVar2,0x200ba28c,0x99,0);
          uVar5 = FUN_0c0645e0(0x2c6e6d31);
          vibrate_custom_timer_cb(iVar2,uVar5);
          FUN_0c1b913a(iVar2,0x27d1);
          FUN_0c1c308a(iVar2,2,0);
          watch_sport_swim_outdoor(iVar2,iVar1,0xe,0,8);
          *(int *)(iRam200d0b80 + 0x18) = iVar2;
          iVar3 = FUN_0c1deba0(param_1);
          if (iVar3 == 0) {
            uVar5 = 0x2c6e6d4c;
          }
          else {
            ingore_call_or_msg(iVar3,0x2c6e6d56);
            watch_sport_swim_outdoor(iVar3,iVar2,0x14,5,0xfffffffe);
            FUN_0c1bba44(iVar3,1);
            *(int *)(iRam200d0b80 + 0x20) = iVar3;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            FUN_0c471dd4(&uStack_30);
            iVar4 = func_0x0c434c78(&uStack_30,0x2c6e6d46);
            if ((iVar4 == 0) || (iVar4 = func_0x0c434c78(&uStack_30,0x2c6e6d1c), iVar4 == 0)) {
              FUN_0c1b913a(iVar2,0x130);
              watch_sport_swim_outdoor(iVar3,iVar2,0x14,0xfffffff6,0xfffffffe);
            }
            iVar2 = FUN_0c1debbc(param_1);
            if (iVar2 == 0) {
              FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8b31,0x2c658c8f);
              uVar5 = 0x2c6e6f1d;
            }
            else {
              FUN_0c1b913a(iVar2,0x130);
              FUN_0c1c308a(iVar2,2,0);
              FUN_0c2eee14(iVar2,0x200ba28c,0xff,0);
              watch_sport_swim_outdoor(iVar2,iVar1,0xb,0,0);
              FUN_0c1bba44(iVar2,1);
              *(int *)(iRam200d0b80 + 0x1c) = iVar2;
              iVar1 = FUN_0c2e37bc(param_1,0x2c689dc0);
              if (iVar1 == 0) {
                uVar5 = 0x2c6e6f29;
              }
              else {
                FUN_0c1bafe2(iVar1,4,6,0xfffffffc);
                FUN_0c1c2f3a(iVar1,0xff222222,0);
                close_sync_timer(iVar1,&UNK_0c3651bd,7,0);
                *(int *)(iRam200d0b80 + 0x24) = iVar1;
                iVar1 = FUN_0c2e37bc(param_1,0);
                if (iVar1 != 0) {
                  FUN_0c1bafe2(iVar1,6,0xfffffffa,0xfffffffc);
                  FUN_0c1c2f3a(iVar1,0xff277af7,0);
                  close_sync_timer(iVar1,&UNK_0c366ee5,7,0);
                  *(int *)(iRam200d0b80 + 0x28) = iVar1;
                  return;
                }
                uVar5 = 0x2c6e6f32;
              }
            }
          }
        }
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8c49,uVar5);
  return;
}


