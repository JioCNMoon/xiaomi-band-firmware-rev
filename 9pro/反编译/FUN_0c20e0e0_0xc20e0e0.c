//  @ 0xc20e0e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20e0e0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined4 in_stack_000002ec;
  
  if (unaff_r6 == 0) goto LAB_0c20e11e;
  *(int *)(unaff_r5 + 0x34) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x34) = in_stack_000002ec;
  *(int *)(param_2 + 0x38) = param_4;
  *(int *)(param_4 + 0x38) = param_2;
LAB_0c20e0f8:
  *(int *)(unaff_r7 + 8) = param_4;
  puVar3 = (undefined1 *)func_0x0c071170(1);
  uVar4 = *(undefined4 *)(unaff_r7 + 8);
  *unaff_r4 = (int)puVar3;
  *puVar3 = (char)uVar4;
LAB_0c20e026:
  if (*(int *)(unaff_r8 + 4) == 0) {
    puVar3 = (undefined1 *)func_0x0c071170(1);
    unaff_r4[1] = (int)puVar3;
    *puVar3 = 0;
  }
  else {
    iVar1 = func_0x0c434888(*(int *)(unaff_r8 + 4));
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    unaff_r4[1] = iVar1;
    if (iVar1 == 0) goto LAB_0c20e124;
    uVar4 = *(undefined4 *)(unaff_r8 + 4);
    *(undefined4 *)(unaff_r7 + 8) = uVar4;
    iVar2 = func_0x0c434888(uVar4);
    func_0x0c1ba740(iVar1,*(undefined4 *)(unaff_r7 + 8),iVar2 + 1);
  }
  if (*(int *)(unaff_r8 + 8) == 0) {
    param_1 = (undefined1 *)func_0x0c071170(1);
    unaff_r4[2] = (int)param_1;
    unaff_r9 = 0;
LAB_0c20e11e:
    *param_1 = unaff_r9;
  }
  else {
    iVar1 = func_0x0c434888(*(int *)(unaff_r8 + 8));
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    unaff_r4[2] = iVar1;
    if (iVar1 == 0) goto LAB_0c20e124;
    uVar4 = *(undefined4 *)(unaff_r8 + 8);
    *(undefined4 *)(unaff_r7 + 8) = uVar4;
    iVar2 = func_0x0c434888(uVar4);
    func_0x0c1ba740(iVar1,*(undefined4 *)(unaff_r7 + 8),iVar2 + 1);
  }
  unaff_r4[3] = *(int *)(unaff_r8 + 0xc);
  unaff_r4[4] = *(int *)(unaff_r8 + 0x10);
  *(undefined1 *)(unaff_r4 + 5) = *(undefined1 *)(unaff_r8 + 0x14);
  unaff_r4[6] = *(int *)(unaff_r8 + 0x18);
  unaff_r4[8] = 5;
  unaff_r4[9] = 0;
  *(undefined1 *)(unaff_r4 + 10) = 0;
  func_0x0c47e864(unaff_r4);
LAB_0c20dc1e:
  do {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1;
    if ((int)(uint)*(ushort *)(unaff_r6 + 0xc) <= *(int *)(unaff_r7 + 0xc)) {
      func_0x0c3b466c(0x1b0001,0,1);
      FUN_0c20d8e8();
      hyn_tp_init();
      iVar1 = func_0x0c1d7f7a(0x200a1e98);
      *(undefined4 *)(unaff_r7 + 0x6c) = 0;
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(undefined4 *)(unaff_r7 + 0x74) = 0;
      uVar4 = func_0x0c1d78e8(iVar1 * 0x1c);
      *(undefined4 *)(unaff_r7 + 0x70) = uVar4;
      for (puVar5 = puRam200a1e9c; puVar5 != (undefined4 *)0x0;
          puVar5 = *(undefined4 **)((int)puVar5 + iRam200a1e98 + 4)) {
        iVar2 = (uint)*(ushort *)(unaff_r7 + 0x6c) * 0x1c;
        iVar1 = *(int *)(unaff_r7 + 0x70);
        *(undefined4 *)(iVar1 + iVar2) = *puVar5;
        iVar1 = iVar1 + iVar2;
        *(undefined4 *)(iVar1 + 4) = puVar5[1];
        *(undefined4 *)(iVar1 + 8) = puVar5[2];
        *(undefined4 *)(iVar1 + 0xc) = puVar5[3];
        *(undefined4 *)(iVar1 + 0x10) = puVar5[4];
        *(undefined1 *)(iVar1 + 0x14) = *(undefined1 *)(puVar5 + 5);
        *(undefined4 *)(iVar1 + 0x18) = puVar5[6];
        *(short *)(unaff_r7 + 0x6c) = *(short *)(unaff_r7 + 0x6c) + 1;
      }
      iVar1 = func_0x0c071170(0x19000);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c68a6ef,0x2c695608,0x2c696799);
LAB_0c20dc78:
        if (*(int *)(unaff_r7 + 0x70) != 0) {
          func_0x0c1d8498();
        }
      }
      else {
        func_0x0c5131a8(unaff_r7 + 0x10,iVar1,0x19000);
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x20);
        iVar2 = func_0x0c5138d0(unaff_r7 + 0x98,0x2c7c7490,unaff_r7 + 0x6c);
        if (iVar2 == 0) {
          func_0x0c06b0e8(3,0x2c696406,0x2c695608,0x2c696799);
          func_0x0c1d8498(iVar1);
          goto LAB_0c20dc78;
        }
        iVar6 = *(int *)(unaff_r7 + 0xa4);
        iVar2 = func_0x0c3b7478(0x2c68a6b4,0x2c68a6ad,iVar1,iVar6);
        if (iVar6 == iVar2) {
          func_0x0c1d8498(iVar1);
          if (*(int *)(unaff_r7 + 0x70) != 0) {
            func_0x0c1d8498();
          }
          goto LAB_0c20db46;
        }
        func_0x0c06b0e8(3,0x2c696422,0x2c695608,0x2c696799);
      }
      func_0x0c06b0e8(3,0x2c69643f,0x2c695608,0x2c696d53);
LAB_0c20db46:
      func_0x0c06b0e8(6,0x2c69645e,0x2c695608,0x2c696931);
      return;
    }
    iVar1 = *(int *)(unaff_r6 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 0xc) * 0x1c;
    unaff_r8 = iVar1 + iVar2;
    if ((((unaff_r8 != 0) && (*(int *)(iVar1 + iVar2) != 0)) && (*(int *)(unaff_r8 + 4) != 0)) &&
       (*(int *)(unaff_r8 + 8) != 0)) {
      func_0x0c03b094(0,unaff_r7 + 0x98);
      if (-*(int *)(unaff_r7 + 0x9c) <
          (int)(uint)(*(uint *)(unaff_r8 + 0x10) < *(uint *)(unaff_r7 + 0x98))) {
        func_0x0c06b0e8(6,0x2c696399);
        goto LAB_0c20dc1e;
      }
      unaff_r4 = (int *)func_0x0c1d7e00(0x200a1e98);
      if (unaff_r4 != (int *)0x0) {
        param_4 = *(int *)(iVar1 + iVar2);
        if (param_4 == 0) goto LAB_0c20e0f8;
        iVar6 = func_0x0c434888(param_4);
        iVar6 = func_0x0c1d78e8(iVar6 + 1);
        *unaff_r4 = iVar6;
        *(int *)(unaff_r7 + 4) = iVar6;
        if (iVar6 != 0) break;
      }
LAB_0c20e124:
      func_0x0c06b0e8(3,0x2c6963e0);
      if (unaff_r4 != (int *)0x0) {
        if (*unaff_r4 != 0) {
          func_0x0c1d8498();
          *unaff_r4 = 0;
        }
        if (unaff_r4[1] != 0) {
          func_0x0c1d8498();
          unaff_r4[1] = 0;
        }
        if (unaff_r4[2] != 0) {
          func_0x0c1d8498();
          unaff_r4[2] = 0;
        }
        func_0x0c1d7ece(0x200a1e98,unaff_r4);
        func_0x0c1d8498(unaff_r4);
      }
      goto LAB_0c20dc1e;
    }
    func_0x0c06b0e8(3,uRam0c20e0e4);
  } while( true );
  uVar4 = *(undefined4 *)(iVar1 + iVar2);
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  iVar1 = func_0x0c434888(uVar4);
  func_0x0c1ba740(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),iVar1 + 1);
  goto LAB_0c20e026;
}


