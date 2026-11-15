// sunRise @ 0xc17b6ec  (thumb)

int sunRise(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,int param_5,int param_6,
           undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_6 == -1) {
    if (param_9 == 0) {
      if (5 < *(ushort *)(param_5 + 6) - 0x16) goto LAB_0c17b70e;
    }
    else if (*(ushort *)(param_5 + 6) != 0x1a) goto LAB_0c17b70e;
    iVar3 = *(int *)(*(int *)(*(int *)(param_5 + 0x28) + 0xc) + 0x28);
    if (*(char *)(iVar3 + 5) == '\0') {
      if (param_9 == 2) {
        func_0x0c14d222(param_1,0x2c665770);
        return 0;
      }
      if (*(char *)(iVar3 + 4) != '\0') {
        FUN_0c17afc4(param_1);
        return 0;
      }
    }
    iVar1 = func_0x0c1529e0(param_1,&uStack_30,param_7,param_8);
    if (iVar1 == 0) {
      bVar4 = *(uint *)(param_5 + 0x30) <= uStack_30;
      if (uStack_2c != 0 || uStack_2c < bVar4) {
        func_0x0c14d9ea(param_1,0x2c665793,uStack_2c - !bVar4);
        return 0;
      }
      uVar2 = (uint)*(byte *)(*(ushort *)(param_5 + 6) + 0x2c66107f);
      iVar1 = *(int *)(param_5 + 0x2c) + (uStack_30 << uVar2);
      if (param_2 != (int *)0x0) {
        *param_2 = iVar3;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar2;
      }
      if (param_4 == (uint *)0x0) {
        return iVar1;
      }
      *param_4 = (uint)*(ushort *)(param_5 + 6);
      return iVar1;
    }
  }
  else {
LAB_0c17b70e:
    func_0x0c14d222(param_1,0x2c665754);
  }
  return 0;
}


