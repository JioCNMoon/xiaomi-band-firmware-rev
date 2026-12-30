// FUN_0c7425c0 @ 0xc7425c0  (thumb)

void FUN_0c7425c0(int param_1,int param_2,undefined4 param_3,undefined1 param_4,ushort param_5,
                 ushort param_6,undefined1 param_7)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  
  uVar9 = (uint)param_5;
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    iVar2 = FUN_0c72afbc(0x12,8);
    uVar1 = *(ushort *)(iVar2 + 2);
    *(undefined4 *)(iVar2 + 4 + (uint)uVar1) = 0x5000e;
    iVar7 = iVar2 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar7 + 4) = 0x15;
    *(undefined1 *)(iVar7 + 5) = param_4;
    *(undefined1 *)(iVar7 + 7) = 0;
    *(undefined1 *)(iVar7 + 6) = 10;
    if (param_2 == 0) {
      uVar5 = 0xffff0000;
      *(undefined2 *)(iVar7 + 8) = 0xffff;
    }
    else {
      uVar1 = *(ushort *)(param_2 + 0x74);
      *(char *)(iVar7 + 8) = (char)uVar1;
      *(char *)(iVar7 + 9) = (char)(uVar1 >> 8);
      uVar5 = (uint)uVar1 << 0x10;
      *(char *)(iVar7 + 0xb) = (char)((ushort)*(undefined2 *)(param_2 + 0x34) >> 8);
      *(char *)(iVar7 + 10) = (char)*(undefined2 *)(param_2 + 0x34);
      *(char *)(iVar7 + 0xd) = (char)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
      *(char *)(iVar7 + 0xc) = (char)*(undefined2 *)(param_2 + 0x3e);
      *(char *)(iVar7 + 0xf) = (char)((ushort)*(undefined2 *)(param_2 + 0x3c) >> 8);
      *(char *)(iVar7 + 0xe) = (char)*(undefined2 *)(param_2 + 0x3c);
    }
    *(char *)(iVar7 + 0x10) = (char)param_5;
    *(char *)(iVar7 + 0x11) = (char)(param_5 >> 8);
  }
  else {
    iVar2 = FUN_0c72afbc(0x10,8);
    uVar1 = *(ushort *)(iVar2 + 2);
    *(undefined4 *)(iVar2 + 4 + (uint)uVar1) = 0x1000c;
    iVar7 = iVar2 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar7 + 4) = param_7;
    *(undefined1 *)(iVar7 + 5) = param_4;
    *(undefined2 *)(iVar7 + 6) = 8;
    *(char *)(iVar7 + 0xb) = (char)((uint)param_3 >> 8);
    *(char *)(iVar7 + 10) = (char)param_3;
    if (param_2 == 0) {
      uVar8 = 0xcd;
      uVar6 = 0xab;
      uVar5 = 0xabcd0000;
    }
    else {
      uVar1 = *(ushort *)(param_2 + 0x74);
      uVar6 = (undefined1)(uVar1 >> 8);
      uVar8 = (undefined1)uVar1;
      uVar5 = (uint)uVar1 << 0x10;
    }
    *(undefined1 *)(iVar7 + 8) = uVar8;
    *(undefined1 *)(iVar7 + 9) = uVar6;
    *(uint *)(iVar7 + 0xc) =
         uVar9 & 0xff | (uint)(param_5 >> 8) << 8 | (param_6 & 0xff) << 0x10 |
         (uint)(param_6 >> 8) << 0x18;
  }
  FUN_0c73e4d0(iVar2,uVar5 | *(ushort *)(param_1 + 0x26),0);
  if (uVar9 == 0) {
    if (param_2 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
        *(ushort *)(param_2 + 0x72) = *(ushort *)(param_2 + 0x72) | 3;
        FUN_0c741fd4(param_2);
        return;
      }
      if (*(int *)(param_2 + 8) == 0) {
        puVar3 = (undefined2 *)ctrl_data_init(2);
        *puVar3 = *(undefined2 *)(param_2 + 0x74);
        uVar4 = FUN_0c72b270(uRam2013bdbc,15000,1,&UNK_0c802fa9,puVar3,0x2cc80c68,1);
        *(undefined4 *)(param_2 + 8) = uVar4;
      }
      if (((int)((uint)*(ushort *)(param_2 + 0x72) << 0x16) < 0) &&
         (*(byte *)(param_2 + 0x21) - 3 < 2)) {
        FUN_0c744dfc(*(undefined4 *)(param_2 + 4));
      }
      *(undefined1 *)(param_2 + 0x78) = 8;
      FUN_0c740e6c(param_1,0);
      return;
    }
  }
  else if ((uVar9 != 1) && (param_2 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      uVar9 = uVar9 + 0x13;
    }
    else {
      uVar9 = uVar9 + 0xb;
    }
    FUN_0c741124(param_2,uVar9 & 0xffff | 0x400);
  }
  return;
}


