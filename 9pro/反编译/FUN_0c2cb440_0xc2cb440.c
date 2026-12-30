// FUN_0c2cb440 @ 0xc2cb440  (thumb)

void FUN_0c2cb440(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  char cVar12;
  uint unaff_r5;
  undefined4 uVar13;
  uint *unaff_r7;
  uint uVar14;
  
  uVar3 = miwear_dfx_file_manager_set_sync_buffer_to_file_space();
  *(undefined4 *)(unaff_r4 + 4) = uVar3;
  FUN_0c1f01a2(uVar3,0xffffffff);
  uVar3 = FUN_0c2a56ac();
  *(undefined4 *)(unaff_r4 + 8) = uVar3;
  FUN_0c1c30aa();
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 8),2);
  uVar3 = FUN_0c3be4e4(*(undefined4 *)(unaff_r4 + 8));
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar3;
  FUN_0c1baf58(uVar3,0x118,0x96);
  FUN_0c1f0074(*(undefined4 *)(unaff_r4 + 0x1c),5);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x1c),1,5,0xb);
  FUN_0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x1c));
  FUN_0c44f0f4(*(undefined4 *)(unaff_r4 + 0x1c));
  FUN_0c3be51a(*(undefined4 *)(unaff_r4 + 0x1c),1);
  FUN_0c3be628(*(undefined4 *)(unaff_r4 + 0x1c));
  FUN_0c1c2fda(*(undefined4 *)(unaff_r4 + 0x1c),3,0x50000);
  FUN_0c429ff0(*(undefined4 *)(unaff_r4 + 0x1c),2);
  FUN_0c459558(*(undefined4 *)(unaff_r4 + 0x1c),2,3);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x1c),&UNK_0c3255a5,0x1b);
  iVar4 = *(int *)(unaff_r4 + 0x1c);
  *(undefined2 *)(iVar4 + 0x78) = 0x1d;
  *(short *)(iVar4 + 0x74) = (short)unaff_r5;
  FUN_0c3be500();
  FUN_0c3be588(*(undefined4 *)(unaff_r4 + 0x1c),0x1e);
  uVar13 = *(undefined4 *)(unaff_r4 + 0x1c);
  uVar3 = FUN_0c2f3b20(0x200c9ca4);
  FUN_0c1c305a(uVar13,uVar3,0x60000);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x1c),0xff999999,0x60000);
  FUN_0c1c2f0a(*(undefined4 *)(unaff_r4 + 0x1c),0xfffffffe,0x60000);
  unaff_r7[5] = unaff_r5;
  uVar5 = nandflash_mark_bad_block(unaff_r7 + 5);
  unaff_r7[3] = uVar5;
  if ((int)uVar5 < 1) {
    FUN_0c459558(*(undefined4 *)(unaff_r4 + 0x1c),1,2);
    FUN_0c06b0e8(3,0x2c6db833,0x2c6e44b8,0x2c6dc8d4);
  }
  else {
    FUN_0c459558(*(undefined4 *)(unaff_r4 + 0x1c),1,2);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x1c),&UNK_0c344fad,0x1c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
    unaff_r7[2] = unaff_r7[5];
    uVar5 = FUN_0c3c0f74(uVar3,0xffff2750,1);
    bVar1 = *(byte *)(uVar5 + 0xe);
    unaff_r7[1] = uVar5;
    *(byte *)(uVar5 + 0xe) = bVar1 | 1;
    FUN_0c3be500(uVar3);
    uVar14 = 0xff;
    uVar8 = unaff_r7[1];
    uVar5 = unaff_r5;
    uVar6 = unaff_r5;
    do {
      iVar4 = unaff_r7[2] + unaff_r5 * 0x14;
      uVar9 = unaff_r5 & 0xffff;
      if (*(char *)(iVar4 + 9) != '\0') {
        uVar2 = *(undefined1 *)(iVar4 + 10);
        *unaff_r7 = uVar9;
        unaff_r7[1] = uVar8;
        FUN_0c3be688(uVar3,uVar8,uVar9,uVar2);
        uVar9 = *unaff_r7;
        uVar8 = unaff_r7[1];
        uVar11 = (uint)*(byte *)(iVar4 + 10);
        uVar6 = uVar6 + 1;
        if (uVar11 <= uVar14) {
          uVar14 = uVar11;
        }
        if (uVar5 < uVar11) {
          uVar5 = uVar11;
        }
      }
      unaff_r5 = (uint)(short)((short)uVar9 + 1);
    } while ((int)unaff_r5 < (int)unaff_r7[3]);
    if (uVar6 == 1) {
      uVar14 = uVar5 - 0x1e;
    }
    if (uVar6 == 1) {
      uVar14 = (uint)(short)uVar14;
    }
    FUN_0c3be5f2(uVar3,1,uVar14,(int)(short)uVar5);
  }
  uVar5 = unaff_r7[5];
  if ((uVar5 == 0) || ((int)unaff_r7[3] < 1)) {
    cVar12 = '\0';
  }
  else {
    iVar4 = unaff_r7[3] * 0x14 + uVar5;
    cVar12 = *(char *)(iVar4 + -0xb);
    if (cVar12 != '\0') {
      cVar12 = *(char *)(iVar4 + -10);
    }
  }
  uVar3 = FUN_0c1f0224();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  FUN_0c1bafe2(uVar3,5,0,0xffffffb9);
  uVar13 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar6 = FUN_0c2f3b20(0x200cba94);
  unaff_r7[3] = uVar6;
  uVar3 = async_cb();
  uRam200d0005 = FUN_0c1f1e9c(uVar13,unaff_r7[3],uVar3,0x2c62996e);
  uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar3 = FUN_0c2f3b20(0x200c9c9c);
  uVar13 = async_cb();
  uVar7 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,cVar12);
  FUN_0c1f1e9c(uVar10,uVar3,uVar13,uVar7);
  if (cVar12 == '\0') {
    FUN_0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c65575d);
  }
  else {
    FUN_0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c77f1f0,cVar12);
  }
  uVar3 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar3;
  uVar13 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar3,uVar13,0);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x18),0xff666666,0);
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x18),0x27d1);
  get_connect_state(*(undefined4 *)(unaff_r4 + 0x18),1);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  uVar13 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar3 = FUN_0c0645e0(0x2c6da26c);
  vibrate_custom_timer_cb(uVar13,uVar3);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),5,0,0xffffffda);
  FUN_0c07bbb2(uVar5);
  return;
}


