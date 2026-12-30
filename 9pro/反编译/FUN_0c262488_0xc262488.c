// FUN_0c262488 @ 0xc262488  (thumb)

void FUN_0c262488(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_70;
  undefined1 auStack_6c [64];
  
  uVar1 = FUN_0c258772();
  FUN_0c1b916c(uVar1,0x27d1);
  watch_sport_swim_outdoor(uVar1,param_2,0xe,0,10);
  iVar6 = *param_3;
  uVar7 = *(undefined4 *)(param_3[1] + 0x1c);
  puVar2 = (undefined4 *)FUN_0c261ac4(uVar7,iVar6);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6b5504,0x2c6bf31a,0x2c6b68bb);
  }
  else {
    uVar3 = FUN_0c473d3c(*param_3);
    uStack_70 = 0;
    func_0x0c4349c0(auStack_6c,0,0x3c);
    FUN_0c2623d0(uVar7,puVar2,&uStack_70,0x40);
    if (iVar6 != 0x1c) {
      param_2 = FUN_0c1f02b4(uVar1);
      system_network_init(param_2,0,uVar3,&uStack_70,0,0,0);
      FUN_0c1f67f8(param_2,2);
      iVar4 = *(int *)(param_2 + 0x60);
      if (iVar6 == 0x19) {
        puVar5 = &UNK_0c2e188d;
      }
      else {
        puVar5 = &UNK_0c2e1879;
      }
      *(int **)(param_2 + 0x10) = param_3;
      if (iVar4 == 0) {
        uVar7 = *puVar2;
        iVar4 = param_2;
      }
      else {
        FUN_0c1bba44(iVar4,0x4000);
        FUN_0c1bbaba(iVar4,2);
        uVar7 = *puVar2;
      }
      close_sync_timer(iVar4,puVar5,7,uVar7);
      iVar6 = FUN_0c260a34(puVar2);
      if ((iVar6 == 0) || ((uStack_70 & 0xff) == 0)) {
        FUN_0c1c2f3a(param_2,0xff141414,0);
        FUN_0c1c303a(*(undefined4 *)(param_2 + 0x50),0xff999999,0);
        FUN_0c1c303a(*(undefined4 *)(param_2 + 0x54),0xff666666,0);
        FUN_0c1bbaba(param_2,2);
      }
      else {
        FUN_0c1c2f3a(param_2,0xff222222,0);
        FUN_0c1c303a(*(undefined4 *)(param_2 + 0x50),0xffffffff,0);
        FUN_0c1c303a(*(undefined4 *)(param_2 + 0x54),0xffaaaaaa,0);
        FUN_0c1bba44(param_2,2);
      }
      FUN_0c1c2efa(uVar1,0x20,0);
      FUN_0c1bafe2(param_2,2,0);
    }
  }
  switch(*param_3) {
  case 0x14:
    uVar7 = 0x2c6b553b;
    break;
  case 0x15:
    uVar7 = 0x2c6b555d;
    break;
  case 0x16:
    uVar7 = 0x2c6b557b;
    break;
  case 0x17:
    uVar7 = 0x2c6b559a;
    break;
  default:
    goto LAB_0c262642;
  case 0x1c:
    uVar7 = 0x2c6b551f;
  }
  iVar6 = FUN_0c0645e0(uVar7);
  if (iVar6 != 0) {
    uVar1 = FUN_0c1debbc(uVar1);
    if (*param_3 - 0x14U < 2) {
      uVar7 = 0x200c9c9c;
    }
    else {
      uVar7 = 0x200cba9c;
    }
    FUN_0c2eee14(uVar1,uVar7,0x66,0);
    FUN_0c1b913a(uVar1,0x130);
    get_connect_state(uVar1,0);
    vibrate_custom_timer_cb(uVar1,iVar6);
    watch_sport_swim_outdoor(uVar1,param_2,0xe,0,0x14);
  }
LAB_0c262642:
  return;
}


