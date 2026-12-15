// FUN_0c9cf5b0 @ 0xc9cf5b0  (thumb)

undefined4 FUN_0c9cf5b0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = param_2;
  iVar2 = FUN_0c9cf0f4();
  iVar4 = param_2;
  func_0x0cbbadf0(0x43,0x2ce15475,0x2ce1dae8,param_1,param_2,iVar12);
  uVar7 = param_3[7];
  if (uVar7 == 0) {
    func_0x0cbbadf0(0,0x2ce1564f,0x2ce1dae8,0,iVar4,iVar12);
    FUN_0ca3dfe4(0x2ce1dad9,0x672,0x2ce1566f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((uVar7 & 3) != 0) {
    func_0x0cbbadf0(0,0x2ce15685,0x2ce1dae8,uVar7,iVar4,iVar12);
    FUN_0ca3dfe4(0x2ce1dad9,0x673,0x2ce156ae);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_3[8] == 0) {
    func_0x0cbbadf0(0,0x2ce156d1,0x2ce1dae8,0,iVar4,iVar12);
    FUN_0ca3dfe4(0x2ce1dad9,0x674,0x2ce156ef);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (((*(char *)((int)param_3 + 0x15) != '\0') && (1 < *(byte *)(param_3 + 3))) &&
     (10 < *(byte *)((int)param_3 + 0xe) - 2)) {
    func_0x0cbbadf0(0,0x2ce15703,0x2ce1dae8,(uint)*(byte *)((int)param_3 + 0xe),iVar4,iVar12);
    FUN_0ca3dfe4(0x2ce1dad9,0x677,0x2ce15734);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c9cf390();
  if (*(char *)(iVar2 + 2) == '\x01') {
    uVar3 = param_3[1];
    uVar5 = param_3[2];
    uVar8 = param_3[3];
    *(undefined4 *)(iVar2 + 0x18) = *param_3;
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    *(undefined4 *)(iVar2 + 0x20) = uVar5;
    *(undefined4 *)(iVar2 + 0x24) = uVar8;
    uVar3 = param_3[5];
    uVar5 = param_3[6];
    uVar8 = param_3[7];
    *(undefined4 *)(iVar2 + 0x28) = param_3[4];
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    *(undefined4 *)(iVar2 + 0x30) = uVar5;
    *(undefined4 *)(iVar2 + 0x34) = uVar8;
    *(undefined4 *)(iVar2 + 0x38) = param_3[8];
    uVar7 = (uint)*(byte *)((int)param_3 + 0xe);
    *(byte *)(iVar2 + 3) = *(byte *)((int)param_3 + 0xe);
    func_0x0cbbb510(iVar2 + 0x7c,0,0x1c);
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
    *(undefined4 *)(iVar2 + 0x90) = 0xc9cf165;
    if (param_2 == 0) {
      *(undefined2 *)(iVar2 + 0x84) = 1;
      if (uVar7 == 2) {
        FUN_0c9d7934();
        FUN_0c9d75c4(0);
        uVar1 = 0x33;
      }
      else {
        if (uVar7 != 0xf) {
          func_0x0cbbadf0(0,0x2ce15629,0x2ce1dae8,uVar7,iVar4,iVar12);
          FUN_0ca3dfe4(0x2ce1dad9,0x773,0x2ce15701);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        FUN_0c9da174(0,0);
        uVar1 = 0x35;
      }
      *(undefined1 *)(iVar2 + 0x86) = uVar1;
    }
    else {
      *(undefined1 *)(iVar2 + 0x86) = 0;
      *(undefined1 *)(iVar2 + 0x84) = 2;
      if (uVar7 == 2) {
        FUN_0c9d7934();
        FUN_0c9d75c4(param_2);
        uVar1 = 0x32;
      }
      else {
        if (uVar7 != 0xf) {
          func_0x0cbbadf0(0,0x2ce15629,0x2ce1dae8,uVar7,iVar4,iVar12);
          FUN_0ca3dfe4(0x2ce1dad9,0x7e0,0x2ce15701);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        FUN_0c9da174(0,param_2);
        uVar1 = 0x34;
      }
      *(undefined1 *)(iVar2 + 0x85) = uVar1;
    }
    uVar1 = FUN_0c9dab30(uVar1,0);
    *(undefined1 *)(iVar2 + 0x7c) = uVar1;
    uVar3 = FUN_0c9daaf8();
    *(undefined4 *)(iVar2 + 0x98) = uVar3;
    FUN_0c9cf1f0(param_2,iVar2,param_3);
    *(undefined4 *)(iVar2 + 0x9c) = param_3[6];
    iVar4 = FUN_0c9cf0f4(param_1,param_2);
    *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) | 2;
    FUN_0c9cf3a0();
    FUN_0c9cf3ac(param_1,param_2,iVar2 + 0x18);
    uVar3 = 0;
  }
  else {
    func_0x0cbbadf0(0x42,0x2ce1548f,0x2ce1dae8,*(char *)(iVar2 + 2),iVar4,iVar12);
    FUN_0c9cf3a0();
    uVar3 = 1;
  }
  return uVar3;
}


