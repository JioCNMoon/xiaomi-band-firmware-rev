// FUN_0c0eaf60 @ 0xc0eaf60  (thumb)

void FUN_0c0eaf60(int param_1,undefined1 param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  do {
    while( true ) {
      iVar2 = *(short *)(param_1 + 0x54) + 1;
      if (*(short *)(param_1 + 0x58) <= iVar2) {
        iVar2 = 0;
      }
      if (*(short *)(param_1 + 0x56) != iVar2) {
        *(undefined1 *)(*(int *)(param_1 + 0x5c) + (int)*(short *)(param_1 + 0x54)) = param_2;
        *(short *)(param_1 + 0x54) = (short)iVar2;
        return;
      }
      bVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar3 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if ((int)*(short *)(param_1 + 0x56) == (int)*(short *)(param_1 + 0x56)) break;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar3);
      }
    }
    iVar2 = *(int *)(param_1 + 0xa4);
    if (*(code **)(iVar2 + 0x2c) != (code *)0x0) {
      (**(code **)(iVar2 + 0x2c))(param_1,(uint)bVar3);
      iVar2 = *(int *)(param_1 + 0xa4);
    }
    (**(code **)(iVar2 + 0x34))(param_1,1);
    iVar2 = FUN_0c146944(param_1 + 0x1c);
    (**(code **)(*(int *)(param_1 + 0xa4) + 0x34))(param_1,0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  } while (-1 < iVar2);
  return;
}


