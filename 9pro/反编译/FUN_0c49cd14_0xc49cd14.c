// FUN_0c49cd14 @ 0xc49cd14  (thumb)

undefined4 FUN_0c49cd14(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = param_2;
  iVar2 = FUN_0c49c880();
  iVar3 = param_2;
  func_0x0c434630(0x43,0x2c7a3235,0x2c7a3a0c,param_1,param_2,iVar12);
  uVar7 = param_3[7];
  if (uVar7 != 0) goto LAB_0c49cd4c;
  func_0x0c434630(0x11,0x2c7a340f,0x2c7a3a0c,0,iVar3,iVar12);
  uVar4 = 0x672;
  uVar5 = 0x2c7a342f;
LAB_0c49cd46:
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0c064b8a(0x2c7a3974,uVar4,uVar5);
LAB_0c49cd4c:
          if ((uVar7 & 3) == 0) break;
          func_0x0c434630(0x12,0x2c7a3445,0x2c7a3a0c);
          uVar4 = 0x673;
          uVar5 = 0x2c7a346e;
        }
        uVar7 = param_3[8];
        if (uVar7 != 0) break;
        func_0x0c434630(0x11,0x2c7a3491,0x2c7a3a0c,0,iVar3,iVar12);
        uVar4 = 0x674;
        uVar5 = 0x2c7a34af;
      }
      if (((*(char *)((int)param_3 + 0x15) == '\0') || (*(byte *)(param_3 + 3) < 2)) ||
         (uVar7 = (uint)*(byte *)((int)param_3 + 0xe), uVar7 - 2 < 0xb)) break;
      func_0x0c434630(0x12,0x2c7a34c3,0x2c7a3a0c,uVar7,iVar3,iVar12);
      uVar4 = 0x677;
      uVar5 = 0x2c7a34f4;
    }
    FUN_0c49cb04();
    if (*(char *)(iVar2 + 2) != '\x01') {
      func_0x0c434630(0x42,0x2c7a324f,0x2c7a3a0c,*(char *)(iVar2 + 2),iVar3,iVar12);
      FUN_0c49cb14();
      return 1;
    }
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar8 = param_3[3];
    *(undefined4 *)(iVar2 + 0x18) = *param_3;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    *(undefined4 *)(iVar2 + 0x20) = uVar5;
    *(undefined4 *)(iVar2 + 0x24) = uVar8;
    uVar4 = param_3[5];
    uVar5 = param_3[6];
    uVar8 = param_3[7];
    *(undefined4 *)(iVar2 + 0x28) = param_3[4];
    *(undefined4 *)(iVar2 + 0x2c) = uVar4;
    *(undefined4 *)(iVar2 + 0x30) = uVar5;
    *(undefined4 *)(iVar2 + 0x34) = uVar8;
    *(undefined4 *)(iVar2 + 0x38) = param_3[8];
    uVar7 = (uint)*(byte *)((int)param_3 + 0xe);
    *(byte *)(iVar2 + 3) = *(byte *)((int)param_3 + 0xe);
    func_0x0c4349c0(iVar2 + 0x7c,0,0x1c);
    if (uVar7 == 0xf) {
      iVar6 = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0x83) = 1;
      bVar9 = 1;
      if (1 < *(byte *)(param_3 + 3)) {
        if (param_2 == 0) {
          bVar9 = *(byte *)((int)param_3 + 0x15) ^ 1;
        }
        else if ((param_2 == 1) && (*(char *)((int)param_3 + 0x15) == '\0')) {
          uVar10 = uVar7 - 2;
          uVar11 = uVar10;
          if (uVar10 < 2) {
            uVar11 = 0;
          }
          bVar9 = (byte)uVar11;
          if (1 < uVar10) {
            bVar9 = 1;
          }
        }
      }
      iVar6 = 1;
      *(byte *)(iVar2 + 0x82) = bVar9;
    }
    *(byte *)(iVar2 + 0x7d) = *(byte *)(iVar2 + 0x7d) & 0xf | (byte)(iVar6 << 4);
    *(undefined **)(iVar2 + 0x90) = &UNK_0c51c8e5;
    if (param_2 == 0) break;
    *(undefined1 *)(iVar2 + 0x86) = 0;
    *(undefined1 *)(iVar2 + 0x84) = 2;
    if (uVar7 == 2) {
      FUN_0c4a8de0();
      FUN_0c4a8a70(param_2);
      uVar1 = 0x32;
      goto LAB_0c49cee4;
    }
    if (uVar7 == 0xf) {
      FUN_0c4afbd8(0,param_2);
      uVar1 = 0x34;
LAB_0c49cee4:
      *(undefined1 *)(iVar2 + 0x85) = uVar1;
LAB_0c49ce3e:
      uVar1 = file_upload_suspend_callback(uVar1,0);
      *(undefined1 *)(iVar2 + 0x7c) = uVar1;
      uVar4 = FUN_0c4acfc8();
      *(undefined4 *)(iVar2 + 0x98) = uVar4;
      FUN_0c49c970(param_2,iVar2,param_3);
      *(undefined4 *)(iVar2 + 0x9c) = param_3[6];
      iVar3 = FUN_0c49c880(param_1,param_2);
      *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) | 2;
      FUN_0c49cb14();
      FUN_0c49cb20(param_1,param_2,iVar2 + 0x18);
      return 0;
    }
    func_0x0c434630(0x12,0x2c7a33e9,0x2c7a3a0c,uVar7,iVar3);
    uVar4 = 0x7e0;
    uVar5 = 0x2c6797c4;
  }
  *(undefined2 *)(iVar2 + 0x84) = 1;
  if (uVar7 == 2) {
    FUN_0c4a8de0();
    FUN_0c4a8a70(0);
    uVar1 = 0x33;
  }
  else {
    if (uVar7 != 0xf) {
      func_0x0c434630(0x12,0x2c7a33e9,0x2c7a3a0c,uVar7,iVar3);
      uVar4 = 0x773;
      uVar5 = 0x2c6797c4;
      goto LAB_0c49cd46;
    }
    FUN_0c4afbd8(0,0);
    uVar1 = 0x35;
  }
  *(undefined1 *)(iVar2 + 0x86) = uVar1;
  goto LAB_0c49ce3e;
}


