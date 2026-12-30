// FUN_0c2700a2 @ 0xc2700a2  (thumb)

void FUN_0c2700a2(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  ushort unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint uVar6;
  
  do {
    FUN_0c1c303a();
    do {
      unaff_r4 = unaff_r4 + 1;
      uVar6 = (uint)unaff_r4;
      if ((*(uint *)(unaff_r5 + 6) <= uVar6) || (*(uint *)(unaff_r7 + 8) <= uVar6)) {
        iVar5 = 0;
        do {
          if (iVar5 == 3) {
            param_3 = 0x2c6b88ce;
          }
          if (iVar5 != 3) {
            param_3 = *(int *)(iVar5 * 4 + 0x2c6b8b68);
          }
          *(int *)(unaff_r7 + 4) = (int)(short)((short)iVar5 * 0x4c + 0x99);
          *(int *)(unaff_r7 + 8) = param_3;
          iVar1 = FUN_0c1bef90(0x2c6b9808);
          pag_main_anim_state_changed_cb();
          FUN_0c26f05c(iVar1,*(undefined4 *)(unaff_r7 + 8));
          FUN_0c268eec(iVar1,0x38);
          iVar2 = *(int *)(iVar1 + 0x28);
          uVar4 = *(undefined4 *)(unaff_r7 + 4);
          *(undefined2 *)(iVar1 + 0x36) = 0x38;
          if (iVar2 != 0) {
            if (*(short *)(iVar2 + 0x2c) < 1) {
              uVar3 = 0x100;
            }
            else {
              uVar3 = (undefined2)(0x3800 / (uint)(int)*(short *)(iVar2 + 0x2c));
            }
            *(undefined2 *)(iVar2 + 0x36) = uVar3;
          }
          *(undefined4 *)(unaff_r7 + 8) = uVar4;
          FUN_0c1bef78(iVar1,1);
          param_3 = 0x16;
          FUN_0c1bafe2(iVar1,1,0x16,*(undefined4 *)(unaff_r7 + 8));
          if (*(int *)(unaff_r7 + 0xc) < iVar5) {
            param_3 = 0xffff;
            FUN_0c1c2f3a(iVar1,0xff000000);
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar1 + 0x28);
            FUN_0c44f140();
            FUN_0c44f130(*(undefined4 *)(unaff_r7 + 8),0xff);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 4);
        return;
      }
      *(uint *)(*(int *)(unaff_r5 + 10) + unaff_r10 * uVar6 + 4) =
           (uint)*(ushort *)(uVar6 * 0x14 + unaff_r9 + 0xe);
      iVar5 = FUN_0c26f464();
      param_3 = *(int *)(unaff_r7 + 0xc);
    } while (((int)(uVar6 - 1) <= param_3) || (iVar5 == 0));
    param_3 = 0;
  } while( true );
}


