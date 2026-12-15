// FUN_0c9e4e80 @ 0xc9e4e80  (thumb)

void FUN_0c9e4e80(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 in_lr;
  char cVar7;
  
  uVar5 = param_2 & 0xff;
  *(char *)(param_1 + 0x2e) = (char)param_2;
  *(short *)(param_1 + 0x34) = (short)(param_2 >> 0x10);
  if (3 < uVar5) {
    return;
  }
  uVar6 = (param_2 << 0x10) >> 0x18;
  if (param_3 == 0) {
    iVar3 = FUN_0c9f3714(0x200edd30);
    cVar7 = iVar3 == 0;
    if (iVar3 < 1) {
      uVar5 = 0xbee1;
      uVar2 = *(undefined1 *)(param_1 + 0x2e);
      if (*(short *)(param_1 + 0x34) == -0x411f) {
LAB_0c9e4ef6:
        func_0x0cbbb3d8(uVar2);
        bVar1 = true;
        uVar6 = uVar6 | 0x14800;
        goto FUN_0c9e4d0c;
      }
    }
    else {
      if ((bool)cVar7) {
        FUN_0c9f2ce4(0);
      }
      if (cVar7 == '\0') {
        uVar5 = 0xbee1;
      }
      else {
        param_3 = (uint)*(ushort *)(param_1 + 0x34);
      }
      uVar2 = *(undefined1 *)(param_1 + 0x2e);
      if (param_3 == uVar5) goto LAB_0c9e4ef6;
    }
    func_0x0cbbb3d8(uVar2);
    if (*(char *)(param_1 + 0x2e) != '\0') {
      return;
    }
    bVar1 = true;
    uVar5 = 0;
  }
  else {
    FUN_0c9f3454();
    if (*(short *)(param_1 + 0x34) == -0x411f) {
      uVar5 = (uint)*(byte *)(param_1 + 0x2e);
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xdf | (byte)((uVar5 & 1) << 5);
      func_0x0cbbaf90(param_1 + 0x28);
      bVar1 = false;
      uVar6 = uVar6 | 0x14800;
      goto FUN_0c9e4d0c;
    }
    if (*(char *)(param_1 + 0x2e) != '\0') {
      return;
    }
    uVar5 = *(byte *)(param_1 + 0x2c) & 0xffffffdf;
    *(char *)(param_1 + 0x2c) = (char)uVar5;
    func_0x0cbbaf90(param_1 + 0x28);
    bVar1 = false;
  }
  uVar6 = 0x1480d;
FUN_0c9e4d0c:
  if (bVar1) {
    uVar6 = FUN_0c9e4cc0(uVar6);
    if (0x54 < uVar6) {
      func_0x0cbbadf0(0,0x2ce17fe5,uVar6,0x55,uVar5,unaff_r4,unaff_r5,in_lr);
      FUN_0ca3dfe4(0x2ce242e1,0x117,0x2ce18003);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (1 < uVar6 - 0x50) {
      if (2 < uVar6 - 0x52) {
        iVar3 = FUN_0c9db8c8();
        uVar5 = FUN_0c9db944(uVar6);
        **(int **)(iVar3 * 4 + 0x2ce24360) = 1 << (uVar5 & 0xff);
        return;
      }
      (*(code *)0x2a1a73)();
      return;
    }
    uVar4 = 1;
  }
  else {
    uVar6 = FUN_0c9e4cc0(uVar6);
    if (0x54 < uVar6) {
      func_0x0cbbadf0(0,0x2ce17fe5,uVar6,0x55,uVar5,unaff_r4,unaff_r5,in_lr);
      FUN_0ca3dfe4(0x2ce242d0,0x13c,0x2ce18003);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (1 < uVar6 - 0x50) {
      if (2 < uVar6 - 0x52) {
        iVar3 = FUN_0c9db8c8();
        uVar5 = FUN_0c9db944(uVar6);
        *(int *)(*(int *)(iVar3 * 4 + 0x2ce24360) + 0xc) = 1 << (uVar5 & 0xff);
        return;
      }
      (*(code *)0x2a1a75)();
      return;
    }
    uVar4 = 0;
  }
  (*(code *)0x2a18f7)(uVar6,uVar4);
  return;
}


