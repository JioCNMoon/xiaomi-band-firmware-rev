// FUN_0c294580 @ 0xc294580  (thumb)

void FUN_0c294580(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  undefined1 *puVar5;
  
  iVar3 = *(int *)(param_4 + 0x68);
  puVar5 = *(undefined1 **)(*(int *)(iVar3 + 0x74) + 0x74);
  iVar4 = *(int *)(*(int *)(unaff_r5 + 100) + 0x78);
  puVar1 = *(undefined1 **)(iVar4 + 0x7c);
  *puVar1 = (char)*(int *)(unaff_r5 + 100);
  *puVar5 = (char)iVar3;
  *(char *)(iVar4 + 1) = (char)puVar5;
  puVar5[2] = (char)puVar5;
  *(char *)(iVar3 + 2) = (char)param_3;
  FUN_0c2eee14(puVar1,0x200ca518,0xcc,0);
  uVar2 = FUN_0c0645e0(0x2c6c7136);
  vibrate_custom_timer_cb(puVar1,uVar2);
  FUN_0c1bafe2(puVar1,1,0x14,0x10);
  if (iVar3 != 0) {
    FUN_0c2eee14(iVar3,0x200c9c94,0xff,0);
    check_support_language(iVar3,0x2c64bb12,0x2c62b0ac);
    FUN_0c1bafe2(iVar3,1,0x14,0x2c);
    if (param_3 != 0) {
      FUN_0c42a288(param_3);
      FUN_0c2eee14(param_3,0x200c9c94,0x99,0);
      check_support_language(param_3,0x2c64bb12,0x2c6cd0d5);
      watch_sport_swim_outdoor(param_3,iVar3,0x13,0,0);
      if (iVar4 != 0) {
        FUN_0c2eee14(iVar4,0x200ca518,0xff,0);
        if (sRam200cecb4 == 2) {
          uVar2 = 0x2c6c7147;
        }
        else {
          uVar2 = 0x2c6c7156;
        }
        uVar2 = FUN_0c0645e0(uVar2);
        check_support_language(iVar4,0x2c64bb12,uVar2);
        FUN_0c1bafe2(iVar4,1,0x3a);
        if (param_5 != 0) {
          uVar2 = toPrimitive(1);
          ingore_call_or_msg(param_5,uVar2);
          FUN_0c1bafe2(param_5,3,0xffffffee,0xb);
        }
      }
    }
  }
  return;
}


