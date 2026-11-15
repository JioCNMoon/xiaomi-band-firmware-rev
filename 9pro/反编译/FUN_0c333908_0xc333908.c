//  @ 0xc333908  (thumb)

void FUN_0c333908(int param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined *puStack_18;
  undefined2 uStack_14;
  byte bStack_12;
  undefined1 uStack_11;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (((uVar3 & 0x100) == 0) && ((int)(param_2 << 0x1f) < 0)) {
    uVar4 = *(ushort *)(param_1 + 0xc) | 0x1000;
    if ((param_2 & 3) == 3) {
      uVar4 = *(ushort *)(param_1 + 0xc) | 0x1002;
    }
    *(ushort *)(param_1 + 0xc) = uVar4;
  }
  uVar5 = uRam200d5140;
  if ((uVar3 & 0xff00) < 0x300) {
    uVar4 = *(ushort *)(param_1 + 0xe);
    if (uVar4 < 5) {
      if (2 < uVar4) {
        return;
      }
      if (uVar4 == 0) {
        *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x80;
        *(undefined2 *)(param_1 + 0xe) = 3;
        FUN_0c3338d4(param_1,0x11);
        return;
      }
    }
    else if (uVar4 == 5) {
      if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
        uVar2 = func_0x0c4264d8(uVar3);
        func_0x0c30ef08(uVar5,&UNK_0c3b3c09,&UNK_0c3b3c09,uVar2,0xc);
      }
      goto LAB_0c333976;
    }
  }
  else {
    if ((uVar3 & 0x100) == 0) {
      return;
    }
    sVar1 = *(short *)(param_1 + 0xe);
    if (sVar1 == 3) {
      return;
    }
    if (sVar1 == 5) {
      if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
        func_0x0c426538(param_1,uVar3 & 0x1f | 0x40);
      }
LAB_0c333976:
      uVar5 = 0;
      uVar3 = *(uint *)(param_1 + 8);
      goto LAB_0c33397a;
    }
    if (sVar1 == 0) {
      *(undefined2 *)(param_1 + 0xe) = 3;
      FUN_0c331858(1,param_1);
      if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x16) < 0) {
        if (*(int *)(param_1 + 0x18) != 0) {
          return;
        }
        bStack_12 = (byte)*(undefined4 *)(param_1 + 8) & 0x1f | 0x40;
      }
      else {
        if (*(int *)(param_1 + 0x18) != 0) {
          return;
        }
        uVar5 = func_0x0c071170(0x74);
        *(undefined4 *)(param_1 + 0x18) = uVar5;
        func_0x0c4349c0(uVar5,0,0x74);
        bStack_12 = (byte)*(undefined4 *)(param_1 + 8) & 0x1f | 0x20;
      }
      uStack_14 = 0;
      puStack_18 = &UNK_0c3b6305;
      uStack_11 = 1;
      func_0x0c426a00(&puStack_18,param_1);
      return;
    }
  }
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
  uVar5 = 4;
LAB_0c33397a:
  FUN_0c331858(2,param_1,uVar3,uVar5);
  return;
}


