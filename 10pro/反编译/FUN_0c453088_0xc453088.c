// FUN_0c453088 @ 0xc453088  (thumb)

void FUN_0c453088(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  ushort uStack_168;
  int iStack_164;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  uStack_170 = 10;
  auStack_178[0] = 0x41d02;
  iVar1 = FUN_0c3fe560();
  if (iVar1 == 2) {
    for (iVar1 = func_0x0c4c9050(0x200d0ca4); iVar1 != 0; iVar1 = func_0x0c4c8810(0x200d0ca4,iVar1))
    {
      iVar4 = func_0x0c4c9518(iVar1,0x2cb99b98);
      if (iVar4 == 0) {
        func_0x0c4c7e88(0x200d0ca4,iVar1);
      }
      iVar4 = func_0x0c4c9518(iVar1,0x2cb99bac);
      if (iVar4 == 0) {
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99bc0);
        if (iVar4 != 0) goto LAB_0c4531c0;
LAB_0c453244:
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99bd4);
        if (iVar4 != 0) goto LAB_0c4531cc;
LAB_0c453258:
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99be8);
        if (iVar4 != 0) goto LAB_0c4531d8;
LAB_0c45326c:
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99bfc);
        if (iVar4 != 0) goto LAB_0c4531e4;
LAB_0c453280:
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99c10);
        if (iVar4 != 0) goto LAB_0c4531f0;
LAB_0c453294:
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99c20);
        if (iVar4 != 0) goto LAB_0c4531fc;
LAB_0c4532a8:
        func_0x0c4c7e88(0x200d0ca4,iVar1);
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99c3c);
      }
      else {
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99bc0);
        if (iVar4 == 0) goto LAB_0c453244;
LAB_0c4531c0:
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99bd4);
        if (iVar4 == 0) goto LAB_0c453258;
LAB_0c4531cc:
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99be8);
        if (iVar4 == 0) goto LAB_0c45326c;
LAB_0c4531d8:
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99bfc);
        if (iVar4 == 0) goto LAB_0c453280;
LAB_0c4531e4:
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99c10);
        if (iVar4 == 0) goto LAB_0c453294;
LAB_0c4531f0:
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99c20);
        if (iVar4 == 0) goto LAB_0c4532a8;
LAB_0c4531fc:
        iVar4 = func_0x0c4c9518(iVar1,0x2cb99c3c);
      }
      if (iVar4 == 0) {
        func_0x0c4c7e88(0x200d0ca4,iVar1);
      }
    }
  }
  uStack_168 = func_0x0c4c8df0(0x200d0ca4);
  iStack_164 = screen_init((uint)uStack_168 << 4);
  if (iStack_164 == 0) {
    FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fea0);
LAB_0c45318e:
    if (iStack_164 == 0) {
      return;
    }
  }
  else {
    iVar1 = func_0x0c4c9050(0x200d0ca4);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar2 = (**(code **)(iRam200eb658 + 0xc))(iVar1);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb99c68,0x2cb999d0,0x2cd1fea0,iVar1);
          goto LAB_0c45318e;
        }
        *(undefined4 *)(iStack_164 + iVar4) = *(undefined4 *)(iVar2 + 8);
        iVar5 = iStack_164 + iVar4;
        uVar3 = (**(code **)(iVar2 + 0x1c))();
        *(undefined4 *)(iVar5 + 4) = uVar3;
        *(undefined1 *)(iStack_164 + iVar4 + 8) = 1;
        *(byte *)(iStack_164 + iVar4 + 9) = (byte)(((uint)*(byte *)(iVar1 + 0x80) << 0x1f) >> 0x1f);
        *(undefined1 *)(iStack_164 + iVar4 + 10) = 1;
        if ((*(byte *)(iVar2 + 0x12) & 1) == 0) {
          *(byte *)(iStack_164 + iVar4 + 0xb) = *(byte *)(iVar2 + 0x12) & 1;
        }
        else {
          *(undefined1 *)(iStack_164 + iVar4 + 0xb) = 1;
        }
        if ((int)((uint)*(byte *)(iVar1 + 0x80) << 0x1f) < 0) {
          uVar3 = 0x2cb99c94;
        }
        else {
          uVar3 = 0x2cb9d86c;
        }
        FUN_0c130d20(6,0x2cb99c84,0x2cb999d0,0x2cd1fea0,iVar1,uVar3);
        iVar1 = func_0x0c4c8810(0x200d0ca4,iVar1);
        iVar4 = iVar4 + 0x10;
      } while (iVar1 != 0);
    }
    FUN_0c9e5204(auStack_178,0);
    if (iStack_164 == 0) {
      return;
    }
  }
  aod_alarm_cb();
  return;
}


