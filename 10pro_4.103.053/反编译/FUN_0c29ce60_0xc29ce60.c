// FUN_0c29ce60 @ 0xc29ce60  (thumb)

void FUN_0c29ce60(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 auStack_12c [132];
  
  if (param_1 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      iVar2 = FUN_0c2b1580(auStack_12c,0x100,param_2);
      bVar1 = *(byte *)(param_1 + 0x65e);
      *(undefined2 *)((int)auStack_12c + iVar2) = 10;
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        if (*(int *)(param_1 + 0x17c) == 0) {
          FUN_0ca47704(0x2cd96b3c,2,1,*(undefined4 *)(param_1 + 0x128));
          FUN_0ca47704(auStack_12c,iVar2 + 1,1,*(undefined4 *)(param_1 + 0x128));
        }
        else {
          uVar3 = FUN_0c2b6654(param_1);
          FUN_0c2b662c(param_1,1);
          (**(code **)(param_1 + 0x17c))
                    (param_1,0,auStack_12c,iVar2 + 1,*(undefined4 *)(param_1 + 300));
          FUN_0c2b662c(param_1,uVar3);
        }
      }
    }
    return;
  }
  return;
}


