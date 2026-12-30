// FUN_0c048efa @ 0xc048efa  (thumb)

undefined4 FUN_0c048efa(int param_1,undefined1 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
  iVar4 = *(short *)(param_1 + 0x5c) + 1;
  if (*(short *)(param_1 + 0x60) <= iVar4) {
    iVar4 = 0;
  }
  while( true ) {
    if (*(short *)(param_1 + 0x5e) != iVar4) {
      *(undefined1 *)(*(int *)(param_1 + 100) + (int)*(short *)(param_1 + 0x5c)) = param_2;
      *(short *)(param_1 + 0x5c) = (short)iVar4;
      return 0;
    }
    if (param_3 == 0) break;
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*(short *)(param_1 + 0x5e) == iVar4) {
      pcVar3 = *(code **)(*(int *)(param_1 + 0xac) + 0x2c);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1);
      }
      (**(code **)(*(int *)(param_1 + 0xac) + 0x34))(param_1,1);
      iVar2 = FUN_0c03c074(param_1 + 0x14);
      (**(code **)(*(int *)(param_1 + 0xac) + 0x34))(param_1,0);
    }
    else {
      iVar2 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    if (iVar2 < 0) {
      return 0xfffffffc;
    }
  }
  return 0xfffffff5;
}


