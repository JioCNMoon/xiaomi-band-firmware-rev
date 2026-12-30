// FUN_0c26fd24 @ 0xc26fd24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c26fd24(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_0c26c780(*(uint *)(param_2 + 2) & 0xff);
  iVar3 = FUN_0c26c744(*(uint *)(param_2 + 2) & 0xff);
  uVar10 = _FUN_0c26ff34;
  uVar9 = 0;
  uVar8 = *(int *)(param_2 + 6) - iVar2 & 0xffff;
  do {
    uVar4 = uVar9 & 0xffff;
    if (*(uint *)(param_2 + 6) <= uVar4) {
      sVar1 = FUN_0c2606ac(5);
      if (sVar1 == 0x83) {
        uVar10 = 6;
      }
      else {
        uVar10 = 10;
      }
      uVar5 = FUN_0c1debbc(param_1);
      FUN_0c1b913a(uVar5,0x130);
      get_connect_state(uVar5,3);
      FUN_0c1c308a(uVar5,2,0);
      FUN_0c2eee14(uVar5,_FUN_0c26ff14,0xff,0);
      FUN_0c1c303a(uVar5,0xffffffff,0);
      FUN_0c27b420(uVar10);
      uVar10 = FUN_0c0645e0();
      vibrate_custom_timer_cb(uVar5,uVar10);
      FUN_0c1bafe2(uVar5,2,0,0x44);
      uVar10 = FUN_0c1debbc(param_1);
      FUN_0c2eee14(uVar10,_FUN_0c26ff14,0xff,0);
      FUN_0c1c303a(uVar10,0xffffffff,0);
      uVar5 = FUN_0c0645e0(0x2c6b88a2);
      vibrate_custom_timer_cb(uVar10,uVar5);
      FUN_0c1bafe2(uVar10,2,0,0xbe);
      if (sVar1 == 0x83) {
        uVar10 = 1;
      }
      else {
        uVar10 = 6;
      }
      uVar5 = FUN_0c1debbc(param_1);
      FUN_0c2eee14(uVar5,_FUN_0c26ff14,0xff,0);
      FUN_0c1c308a(uVar5,2,0);
      FUN_0c1c303a(uVar5,0xffffffff,0);
      uVar6 = FUN_0c0645e0(0x2c6b88b8);
      FUN_0c27b420(uVar10);
      uVar10 = FUN_0c0645e0();
      check_support_language(uVar5,uVar6,uVar10);
      FUN_0c1baf58(uVar5,0x130,0x34);
      get_connect_state(uVar5,3);
      FUN_0c1bafe2(uVar5,2,0,0x138);
      uVar10 = FUN_0c268ed0(param_1);
      uVar5 = FUN_0c0645e0(0x2c6b0f9f);
      FUN_0c3bdb78(uVar10,0x2c64bb12,uVar5);
      FUN_0c1bafe2(uVar10,5,0,0xffffffe4);
      close_sync_timer(uVar10,&UNK_0c2e94a3,7,0);
      return;
    }
    iVar2 = *(int *)(param_2 + 10) + uVar4 * 0xc;
    if (uVar4 < uVar8) {
      iVar7 = FUN_0c267d20(iVar2);
      if (iVar7 != 0) goto LAB_0c26ff00;
      FUN_0c06b0e8(3,uVar10,0x2c6bf31a,0x2c6b907d);
    }
    else {
      iVar7 = (uVar4 - uVar8) * 0x14 + iVar3;
LAB_0c26ff00:
      *(uint *)(iVar2 + 4) = (uint)*(ushort *)(iVar7 + 0xe);
      FUN_0c26f464(param_1,iVar7,*(int *)(param_2 + 10) + uVar4 * 0xc);
    }
    uVar9 = uVar9 + 1;
  } while( true );
}


