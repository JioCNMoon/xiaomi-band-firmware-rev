// FUN_0c27bd58 @ 0xc27bd58  (thumb)

void FUN_0c27bd58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r7;
  int iVar7;
  short unaff_r11;
  
code_r0x0c27bd58:
  FUN_0c06b0e8(param_1,0x2c6bd80d,param_3,0x2c6bff6e);
  do {
    FUN_0c06b0e8(3,0x2c6bd825,0x2c6bf31a,0x2c6c02d9);
    while( true ) {
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      if ((uint)*(byte *)(*(int *)(unaff_r7 + 0x1c) + 8) <= (uint)*(byte *)(unaff_r7 + 0x14)) {
        FUN_0c1c2efa();
        return;
      }
      iVar7 = *(int *)(unaff_r7 + 0x1c) + 0xc;
      iVar6 = (uint)*(byte *)(unaff_r7 + 0x14) * 0xc;
      iVar2 = FUN_0c27ab48(*(undefined1 *)(iVar7 + iVar6));
      *(int *)(unaff_r7 + 8) = iVar2;
      if (iVar2 == 0) {
        param_1 = 3;
        param_3 = 0x2c6bf31a;
        goto code_r0x0c27bd58;
      }
      iVar2 = FUN_0c2f3b20(0x200ba28c);
      sVar1 = *(short *)(iVar2 + 8);
      *(int *)(unaff_r7 + 0x10) = iVar2;
      *(int *)(unaff_r7 + 4) = (int)sVar1;
      iVar2 = FUN_0c258772();
      FUN_0c1baf58(iVar2,0x2064,*(undefined4 *)(unaff_r7 + 4));
      FUN_0c1bbaba(iVar2,0x10);
      *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xac,0,0x3c);
      uVar5 = *(ushort *)(iVar7 + iVar6 + 2) / 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar5;
      uVar3 = FUN_0c0645fa(0x2c6b0f4d,0x2c6b0f3b,uVar5);
      FUN_0c068350(unaff_r7 + 0xa8,0x40,uVar3,*(undefined4 *)(unaff_r7 + 4));
      uVar3 = FUN_0c1debbc(iVar2);
      FUN_0c1b913a();
      get_connect_state(uVar3,3);
      vibrate_custom_timer_cb(uVar3,unaff_r7 + 0xa8);
      FUN_0c2eee14(uVar3,0x200c90b8,0x99,0);
      uVar4 = FUN_0c1debbc(iVar2);
      vibrate_custom_timer_cb(uVar4,*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0xc));
      FUN_0c1b913a(uVar4,(int)(short)(0x130 - unaff_r11));
      get_connect_state(uVar4,3);
      FUN_0c2eee14(uVar4,0x200ba28c,0xe5,0);
      if (*(int *)(unaff_r7 + 0xc) == 1) {
        FUN_0c1c308a(uVar3,1,0);
        FUN_0c1bafe2(uVar3,7,0,0);
        FUN_0c1bafe2(uVar4,8,0,0);
        if (cRam200c9008 == '\t') {
          FUN_0c1b916c(uVar4,(int)(short)(*(short *)(*(int *)(unaff_r7 + 0x10) + 8) -
                                         (short)*(char *)(*(int *)(unaff_r7 + 0x10) + 0xd)));
        }
      }
      else {
        FUN_0c1c308a(uVar3,3,0);
        FUN_0c1bafe2(uVar3,8,0,0);
        FUN_0c1bafe2(uVar4,7,0,0);
      }
      if (iVar2 == 0) break;
      FUN_0c1bafe2(iVar2,1,0,*(undefined4 *)(unaff_r7 + 0x18));
      sVar1 = FUN_0c1ba65a(iVar2,0);
      *(int *)(unaff_r7 + 0x18) = (int)(short)(sVar1 + 8 + (short)*(undefined4 *)(unaff_r7 + 0x18));
    }
  } while( true );
}


