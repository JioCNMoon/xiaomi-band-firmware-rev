// wear_state_poll_callback @ 0xc043dc4  (thumb)

undefined4
wear_state_poll_callback(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar3 = func_0x0c064b8a(0x2c5d91ba,0x294,0,param_2,param_4);
  }
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)((int)uVar3 + 0x1c);
    *param_2 = 1;
    *(undefined1 *)(param_2 + 1) = 1;
    *(uint *)(param_2 + 4) = *(int *)(iVar2 + 0xc) * (uint)*(ushort *)(iVar2 + 0x74);
    *(undefined4 *)(param_2 + 6) = 0;
    param_2[8] = (short)*(undefined4 *)(iVar2 + 4);
    func_0x0c0669c8(param_2 + 9,iVar2 + 0x10,0x61);
    uVar1 = 0;
  }
  return uVar1;
}


