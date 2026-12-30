// FUN_0c4531e8 @ 0xc4531e8  (thumb)

void FUN_0c4531e8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r7;
  
code_r0x0c4531e8:
  iVar4 = func_0x0c4c9518(param_1,param_2);
  param_1 = unaff_r4;
  if (iVar4 == 0) goto LAB_0c453294;
LAB_0c4531f0:
  iVar4 = func_0x0c4c9518(param_1,0x2cb99c20);
  if (iVar4 == 0) goto LAB_0c4532a8;
LAB_0c4531fc:
  iVar4 = func_0x0c4c9518(param_1,0x2cb99c3c);
  do {
    if (iVar4 == 0) {
      func_0x0c4c7e88();
    }
    param_1 = func_0x0c4c8810();
    if (param_1 == 0) {
      uVar1 = func_0x0c4c8df0(0x200d0ca4);
      *(ushort *)(unaff_r7 + 0x10) = uVar1;
      iVar4 = screen_init((uint)uVar1 << 4);
      *(int *)(unaff_r7 + 0x14) = iVar4;
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fea0);
        goto LAB_0c45318e;
      }
      iVar4 = func_0x0c4c9050(0x200d0ca4);
      if (iVar4 == 0) goto LAB_0c453164;
      iVar6 = 0;
      break;
    }
    iVar4 = func_0x0c4c9518(param_1);
    if (iVar4 == 0) {
      func_0x0c4c7e88();
    }
    iVar4 = func_0x0c4c9518(param_1);
    if (iVar4 == 0) {
      func_0x0c4c7e88();
      iVar4 = func_0x0c4c9518(param_1,0x2cb99bc0);
      if (iVar4 == 0) goto LAB_0c453244;
LAB_0c4531c0:
      iVar4 = func_0x0c4c9518(param_1,0x2cb99bd4);
      if (iVar4 != 0) goto LAB_0c4531cc;
LAB_0c453258:
      func_0x0c4c7e88();
      iVar4 = func_0x0c4c9518(param_1,0x2cb99be8);
      if (iVar4 == 0) goto LAB_0c45326c;
LAB_0c4531d8:
      iVar4 = func_0x0c4c9518(param_1,0x2cb99bfc);
    }
    else {
      iVar4 = func_0x0c4c9518(param_1,0x2cb99bc0);
      if (iVar4 != 0) goto LAB_0c4531c0;
LAB_0c453244:
      func_0x0c4c7e88();
      iVar4 = func_0x0c4c9518(param_1,0x2cb99bd4);
      if (iVar4 == 0) goto LAB_0c453258;
LAB_0c4531cc:
      iVar4 = func_0x0c4c9518(param_1,0x2cb99be8);
      if (iVar4 != 0) goto LAB_0c4531d8;
LAB_0c45326c:
      func_0x0c4c7e88();
      iVar4 = func_0x0c4c9518(param_1,0x2cb99bfc);
    }
    if (iVar4 != 0) {
      param_2 = 0x2cb99c10;
      unaff_r4 = param_1;
      goto code_r0x0c4531e8;
    }
    func_0x0c4c7e88();
    iVar4 = func_0x0c4c9518(param_1,0x2cb99c10);
    if (iVar4 != 0) goto LAB_0c4531f0;
LAB_0c453294:
    func_0x0c4c7e88();
    iVar4 = func_0x0c4c9518(param_1,0x2cb99c20);
    if (iVar4 != 0) goto LAB_0c4531fc;
LAB_0c4532a8:
    func_0x0c4c7e88();
    iVar4 = func_0x0c4c9518(param_1,0x2cb99c3c);
  } while( true );
LAB_0c453118:
  iVar2 = (**(code **)(iRam200eb658 + 0xc))(iVar4);
  if (iVar2 != 0) goto code_r0x0c453126;
  FUN_0c130d20(3,0x2cb99c68,0x2cb999d0,0x2cd1fea0);
LAB_0c45318e:
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    return;
  }
  goto LAB_0c453172;
code_r0x0c453126:
  *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + iVar6) = *(undefined4 *)(iVar2 + 8);
  iVar5 = *(int *)(unaff_r7 + 0x14);
  uVar3 = (**(code **)(iVar2 + 0x1c))();
  *(undefined4 *)(iVar5 + iVar6 + 4) = uVar3;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + iVar6 + 8) = 1;
  *(byte *)(*(int *)(unaff_r7 + 0x14) + iVar6 + 9) =
       (byte)(((uint)*(byte *)(iVar4 + 0x80) << 0x1f) >> 0x1f);
  *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + iVar6 + 10) = 1;
  if ((*(byte *)(iVar2 + 0x12) & 1) == 0) {
    *(byte *)(*(int *)(unaff_r7 + 0x14) + iVar6 + 0xb) = *(byte *)(iVar2 + 0x12) & 1;
  }
  else {
    *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + iVar6 + 0xb) = 1;
  }
  FUN_0c130d20(6,0x2cb99c84,0x2cb999d0,0x2cd1fea0);
  iVar4 = func_0x0c4c8810(0x200d0ca4,iVar4);
  iVar6 = iVar6 + 0x10;
  if (iVar4 == 0) {
LAB_0c453164:
    FUN_0c9e5204();
    if (*(int *)(unaff_r7 + 0x14) != 0) {
LAB_0c453172:
      aod_alarm_cb();
    }
    return;
  }
  goto LAB_0c453118;
}


