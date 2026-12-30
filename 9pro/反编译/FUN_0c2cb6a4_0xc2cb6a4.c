// FUN_0c2cb6a4 @ 0xc2cb6a4  (thumb)

void FUN_0c2cb6a4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  char cVar7;
  uint unaff_r5;
  uint uVar8;
  uint *unaff_r7;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  
  FUN_0c3be500();
  uVar11 = 0xff;
  uVar3 = unaff_r7[1];
  uVar8 = unaff_r5;
  do {
    iVar10 = unaff_r7[2] + unaff_r5 * 0x14;
    uVar4 = unaff_r5 & 0xffff;
    if (*(char *)(iVar10 + 9) != '\0') {
      *unaff_r7 = uVar4;
      unaff_r7[1] = uVar3;
      FUN_0c3be688();
      uVar4 = *unaff_r7;
      uVar3 = unaff_r7[1];
      uVar6 = (uint)*(byte *)(iVar10 + 10);
      if (uVar6 <= uVar11) {
        uVar11 = uVar6;
      }
      if (uVar8 < uVar6) {
        uVar8 = uVar6;
      }
    }
    unaff_r5 = (uint)(short)((short)uVar4 + 1);
  } while ((int)unaff_r5 < (int)unaff_r7[3]);
  FUN_0c3be5f2();
  uVar8 = unaff_r7[5];
  if ((uVar8 == 0) || ((int)unaff_r7[3] < 1)) {
    cVar7 = '\0';
  }
  else {
    iVar10 = unaff_r7[3] * 0x14 + uVar8;
    cVar7 = *(char *)(iVar10 + -0xb);
    if (cVar7 != '\0') {
      cVar7 = *(char *)(iVar10 + -10);
    }
  }
  uVar1 = FUN_0c1f0224();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  FUN_0c1bafe2(uVar1,5,0,0xffffffb9);
  uVar9 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar11 = FUN_0c2f3b20(0x200cba94);
  unaff_r7[3] = uVar11;
  uVar1 = async_cb();
  uRam200d0005 = FUN_0c1f1e9c(uVar9,unaff_r7[3],uVar1,0x2c62996e);
  uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar1 = FUN_0c2f3b20(0x200c9c9c);
  uVar9 = async_cb();
  uVar2 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,cVar7);
  FUN_0c1f1e9c(uVar5,uVar1,uVar9,uVar2);
  if (cVar7 == '\0') {
    FUN_0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c65575d);
  }
  else {
    FUN_0c1f1f04(*(undefined4 *)(unaff_r4 + 0xc),uRam200d0005,0x2c77f1f0,cVar7);
  }
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  uVar9 = FUN_0c2f3b20(0x200cba9c);
  FUN_0c1c305a(uVar1,uVar9,0);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x18),0xff666666,0);
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x18),0x27d1);
  get_connect_state(*(undefined4 *)(unaff_r4 + 0x18),1);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar1 = FUN_0c0645e0(0x2c6da26c);
  vibrate_custom_timer_cb(uVar9,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),5,0,0xffffffda);
  FUN_0c07bbb2(uVar8);
  return;
}


