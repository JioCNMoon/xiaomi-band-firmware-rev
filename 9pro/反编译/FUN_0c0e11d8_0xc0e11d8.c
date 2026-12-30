// FUN_0c0e11d8 @ 0xc0e11d8  (thumb)

void FUN_0c0e11d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 auStack_38 [2];
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_24;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar7 = FUN_0c064b8a(0x2c63f31f,0xe2,0);
  }
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  puVar1 = (undefined4 *)uVar7;
  if ((*(byte *)(puVar1 + 1) & 0xef) == 1) {
    iVar4 = *(int *)(iVar2 + 0xc);
    uVar5 = *(undefined4 *)(iVar2 + 4);
    uVar6 = *(undefined4 *)(iVar2 + 8);
    if (iVar4 == 0) {
      uStack_2f = 0xc;
    }
    else {
      uStack_24 = 0x2a;
      uStack_2f = 0x39;
      uStack_2e = (undefined2)uVar5;
      uStack_2c = (undefined2)uVar6;
    }
    auStack_38[0] = 1;
    uStack_2a = 1;
    uStack_28 = 1;
    FUN_0c2ff0fc(*puVar1,auStack_38,0x20);
    uVar3 = 0x2c63f357;
    if (iVar4 != 0) {
      uVar3 = 0x2c63f34f;
    }
    FUN_0c0e10e4(0,0x2c641720,0x2c640789,uVar3,uVar5,uVar6);
  }
  else if ((*(byte *)(puVar1 + 1) & 0xef) == 2) {
    uVar5 = *(undefined4 *)(iVar2 + 4);
    auStack_38[0] = uVar5;
    FUN_0c2ff0fc(*puVar1,auStack_38,4);
    FUN_0c0e10e4(0,0x2c6416e6,0x2c63f35f,uVar5);
  }
  return;
}


