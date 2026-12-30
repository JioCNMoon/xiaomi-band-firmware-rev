// FUN_0c23f74c @ 0xc23f74c  (thumb)

void FUN_0c23f74c(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 auStack_12c [132];
  
  if (((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) || (*(int *)(param_1 + 0x130) != 0)) {
    iVar2 = FUN_0c254210(auStack_12c,0x100,param_2);
    if ((*(int *)(param_1 + 0x130) == 0) || ((int)((uint)*(byte *)(param_1 + 0xce0) << 0x1c) < 0)) {
      bVar1 = *(byte *)(param_1 + 0x65e);
      *(undefined2 *)((int)auStack_12c + iVar2) = 10;
    }
    else {
      func_0x0c4c7f10(*(int *)(param_1 + 0x130),auStack_12c);
      *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 8;
      bVar1 = *(byte *)(param_1 + 0x65e);
      *(undefined2 *)((int)auStack_12c + iVar2) = 10;
    }
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      if (*(int *)(param_1 + 0x17c) == 0) {
        FUN_0c12b54c(0x2ccf5b5c,2,1,*(undefined4 *)(param_1 + 0x128));
        FUN_0c12b54c(auStack_12c,iVar2 + 1,1,*(undefined4 *)(param_1 + 0x128));
      }
      else {
        uVar3 = FUN_0c259300(param_1);
        FUN_0c2592d8(param_1,1);
        (**(code **)(param_1 + 0x17c))
                  (param_1,0,auStack_12c,iVar2 + 1,*(undefined4 *)(param_1 + 300));
        FUN_0c2592d8(param_1,uVar3);
      }
    }
  }
  return;
}


