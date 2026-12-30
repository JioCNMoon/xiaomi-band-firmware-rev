// draw_code_cb @ 0xc0fb13c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_code_cb(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  int unaff_r8;
  int iVar3;
  
  iVar3 = *(int *)(unaff_r4 + unaff_r6);
  iVar1 = FUN_0c0f8a18(*(undefined4 *)(unaff_r8 + 0x34),0x2c5e907a,5);
  iVar2 = unaff_r4 + unaff_r5 * 0x10;
  if (iVar3 != iVar1) goto LAB_0c0fb16e;
  FUN_0c100dfc(*(undefined4 *)(unaff_r8 + 0x34),_free_notify_data,*(undefined4 *)(iVar2 + 8));
  do {
    *(undefined4 *)(unaff_r8 + 0x10) = 0;
    FUN_0c0f91b0();
LAB_0c0fb16e:
    FUN_0c100dfc(*(undefined4 *)(unaff_r8 + 0x34),0x2c64aaf3,*(int *)(unaff_r4 + unaff_r6) + 0x10,
                 *(undefined4 *)(iVar2 + 8));
  } while( true );
}


