// FUN_0c2de1c0 @ 0xc2de1c0  (thumb)

void FUN_0c2de1c0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  undefined4 *puVar8;
  
  uVar1 = FUN_0c0645e0(0x2c6a4da4);
  uVar1 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar1,1,0,0);
  FUN_0c1f01a2(uVar1,0xffffffff);
  sVar7 = 0x26;
  puVar8 = (undefined4 *)0x200d0dbc;
  puVar4 = (undefined4 *)0x200d0da4;
  uVar5 = 0;
  do {
    uVar1 = FUN_0c1bf09c(param_1);
    *puVar4 = uVar1;
    FUN_0c1baf58(uVar1,0x78);
    if (uVar5 < 2) {
      uVar1 = *puVar4;
      sVar3 = sVar7;
    }
    else {
      if ((uVar5 & 0xff) < 4) {
        sVar3 = sVar7 + -0x118;
      }
      else {
        sVar3 = sVar7 + -0x230;
      }
      uVar1 = *puVar4;
    }
    FUN_0c1bafe2(uVar1,1,(int)sVar3);
    FUN_0c1c309a(*puVar4,0x7fff,0);
    FUN_0c1f0074(*puVar4,0);
    FUN_0c1bbaba(*puVar4,0x10);
    FUN_0c1c2f4a(*puVar4,0x19,0);
    FUN_0c1c2f3a(*puVar4,0xffffffff,0);
    FUN_0c1c2faa(*puVar4,0);
    uVar1 = FUN_0c1deba0(*puVar4);
    *puVar8 = uVar1;
    if (uVar5 == 0) {
      uVar2 = 0x2c6a4db3;
    }
    else {
      switch(uVar5 & 0xff) {
      case 1:
        uVar2 = 0x2c6a4df9;
        break;
      case 2:
        uVar2 = 0x2c6a4e1d;
        break;
      case 3:
        uVar2 = 0x2c6a4dd3;
        break;
      case 4:
        uVar2 = 0x2c6a4e3c;
        break;
      default:
        uVar2 = 0x2c6a4e5b;
      }
    }
    ingore_call_or_msg(uVar1,uVar2);
    sVar7 = sVar7 + 0x8c;
    FUN_0c1efff6(*puVar8);
    close_sync_timer(*puVar4,&UNK_0c35fc49,2,uVar5);
    uVar6 = uVar5 + 1;
    close_sync_timer(*puVar4,&UNK_0c35fc49,8,uVar5);
    puVar8 = puVar8 + 1;
    puVar4 = puVar4 + 1;
    uVar5 = uVar6;
  } while (uVar6 != 6);
  return;
}


