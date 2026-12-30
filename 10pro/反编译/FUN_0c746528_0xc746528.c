// FUN_0c746528 @ 0xc746528  (thumb)

void FUN_0c746528(int param_1,uint *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  
  if ((*param_2 < param_2[1]) && (param_2[1] - *param_2 != 1)) {
    puVar2 = (ushort *)ctrl_data_init(0x20);
    func_0x0c4c8980(puVar2,0,0x20);
    uVar1 = (ushort)((*(ushort *)*param_2 & 0xff) << 8) | *(ushort *)*param_2 >> 8;
    *puVar2 = uVar1;
    uVar3 = (uint)uVar1;
    if (uVar3 <= *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4)) {
      *param_2 = *param_2 + uVar3 + 2;
      iVar4 = FUN_0c7462ec(param_1,param_2,puVar2 + 6);
      if (iVar4 == 0) {
        FUN_0c746030(param_1,param_2);
        status_init(puVar2);
      }
      else {
        if (iVar4 == 0xcccc) {
          status_init(puVar2);
          return;
        }
        FUN_0c72a0f0(0x2cc80ed4);
        status_init(puVar2);
      }
      goto LAB_0c74653c;
    }
    FUN_0c72a0f0(0x2cc80f1c,uVar3);
    status_init(puVar2);
  }
  iVar4 = 0xe;
LAB_0c74653c:
  FUN_0c746e84(param_1,iVar4);
  return;
}


