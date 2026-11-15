//  @ 0xc31c0d2  (thumb)

void FUN_0c31c0d2(int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
                 undefined2 param_6,undefined1 param_7)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uVar1 = (undefined1)((ushort)param_5 >> 8);
  if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
    puVar2 = (undefined1 *)func_0x0c31911c(&uStack_24,param_7,param_4,8,1);
    puVar2[3] = (char)((uint)param_3 >> 8);
    puVar2[2] = (char)param_3;
    if (param_2 == 0) {
      uVar3 = 0xabcd;
    }
    else {
      uVar3 = *(undefined2 *)(param_2 + 0x74);
    }
    puVar2[1] = (char)((ushort)uVar3 >> 8);
    *puVar2 = (char)uVar3;
    puVar2[5] = uVar1;
    puVar2[4] = (char)param_5;
    puVar2[7] = (char)((ushort)param_6 >> 8);
    puVar2[6] = (char)param_6;
  }
  else {
    puVar2 = (undefined1 *)func_0x0c31911c(&uStack_24,0x15,param_4,10,5);
    if (param_2 == 0) {
      uVar3 = 0xffff;
    }
    else {
      uVar3 = *(undefined2 *)(param_2 + 0x74);
    }
    puVar2[1] = (char)((ushort)uVar3 >> 8);
    *puVar2 = (char)uVar3;
    if (param_2 != 0) {
      puVar2[3] = (char)((ushort)*(undefined2 *)(param_2 + 0x34) >> 8);
      puVar2[2] = (char)*(undefined2 *)(param_2 + 0x34);
      puVar2[5] = (char)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
      puVar2[4] = (char)*(undefined2 *)(param_2 + 0x3e);
      puVar2[7] = (char)((ushort)*(undefined2 *)(param_2 + 0x3c) >> 8);
      puVar2[6] = (char)*(undefined2 *)(param_2 + 0x3c);
    }
    puVar2[9] = uVar1;
    puVar2[8] = (char)param_5;
  }
  func_0x0c426e28(uStack_24,*(undefined2 *)(param_1 + 0x26));
  if (param_5 == 0) {
    if (param_2 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
        func_0x0c319dc4(param_2,3);
      }
      else {
        func_0x0c426c0c(param_2);
        func_0x0c319798(param_1,0);
      }
    }
  }
  else if ((param_5 != 1) && (param_2 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      uVar4 = param_5 + 0x13;
    }
    else {
      uVar4 = param_5 + 0xb;
    }
    FUN_0c31bea4(param_2,uVar4 | 0x400);
  }
  return;
}


