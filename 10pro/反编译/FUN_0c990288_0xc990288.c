// FUN_0c990288 @ 0xc990288  (thumb)

void FUN_0c990288(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_2 + 0x78) != 0) {
    func_0x0ca00990();
    *(undefined4 *)(param_2 + 0x78) = 0;
  }
  iVar3 = *(int *)(param_2 + 0x68);
  *(byte *)(param_2 + 0x90) = *(byte *)(param_2 + 0x90) & 0xfe;
  if (iVar3 != 0) {
    uVar2 = (uint)*(ushort *)(param_2 + 100);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        while (*(int *)(iVar3 + uVar4 * 0x2c) != 0) {
          aod_alarm_cb();
          uVar4 = uVar4 + 1;
          uVar2 = (uint)*(ushort *)(param_2 + 100);
          iVar3 = *(int *)(param_2 + 0x68);
          if (uVar2 <= (uVar4 & 0xffff)) goto LAB_0c9902ce;
        }
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffff) < uVar2);
    }
LAB_0c9902ce:
    func_0x0ca008d0(iVar3);
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined2 *)(param_2 + 100) = 0;
  }
  iVar3 = *(int *)(param_2 + 0x98);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0x130);
    if ((bVar1 & 4) == 0) {
      func_0x0ca008d0(*(undefined4 *)(iVar3 + 0x144));
      func_0x0ca008d0(*(undefined4 *)(*(int *)(param_2 + 0x98) + 300));
      func_0x0ca008d0(*(undefined4 *)(param_2 + 0x98));
      *(uint *)(param_2 + 0x98) = bVar1 & 4;
    }
    else {
      *(undefined4 *)(iVar3 + 0x150) = 0;
    }
  }
  if (*(int *)(param_2 + 0x94) != 0) {
    func_0x0ca01218(*(int *)(param_2 + 0x94) + 0x134);
    func_0x0ca008d0(*(undefined4 *)(*(int *)(param_2 + 0x94) + 0x144));
    func_0x0ca008d0(*(undefined4 *)(*(int *)(param_2 + 0x94) + 300));
    func_0x0ca008d0(*(undefined4 *)(param_2 + 0x94));
    *(undefined4 *)(param_2 + 0x94) = 0;
  }
  return;
}


