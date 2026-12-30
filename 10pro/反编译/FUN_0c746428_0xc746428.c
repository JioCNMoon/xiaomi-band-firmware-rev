// FUN_0c746428 @ 0xc746428  (thumb)

void FUN_0c746428(int param_1,uint *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if ((*param_2 < param_2[1]) && (3 < (int)(param_2[1] - *param_2))) {
    puVar2 = (ushort *)ctrl_data_init(0x20);
    func_0x0c4c8980(puVar2,0,0x20);
    uVar1 = (ushort)((*(ushort *)*param_2 & 0xff) << 8) | *(ushort *)*param_2 >> 8;
    *puVar2 = uVar1;
    uVar4 = (uint)uVar1;
    if (*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8) < uVar4) {
      FUN_0c72a0f0(0x2cc80d78,uVar4);
      status_init(puVar2);
    }
    else {
      uVar1 = (ushort)((*(ushort *)(*param_2 + 2) & 0xff) << 8) | *(ushort *)(*param_2 + 2) >> 8;
      uVar3 = (uint)uVar1;
      puVar2[1] = uVar1;
      if (uVar3 <= uVar4) {
        *param_2 = *param_2 + (uVar3 & 0x3fff) * 4 + 4;
        iVar6 = FUN_0c7462ec(param_1,param_2,puVar2 + 6);
        if (iVar6 == 0) {
          uVar3 = param_2[1];
          uVar5 = *param_2;
          uVar4 = uVar3;
          if (uVar3 <= uVar5) {
            uVar4 = 0;
          }
          if (uVar5 < uVar3) {
            uVar4 = uVar4 - uVar5;
          }
          if ((*puVar2 & 0x3fff) * 4 == uVar4) {
            FUN_0c746030(param_1,param_2);
            status_init(puVar2);
          }
          else {
            FUN_0c72a0f0(0x2cc80e3c);
            status_init(puVar2);
          }
        }
        else {
          if (iVar6 == 0xcccc) {
            status_init(puVar2);
            return;
          }
          FUN_0c72a0f0(0x2cc80e8c);
          status_init(puVar2);
        }
        goto LAB_0c74643a;
      }
      FUN_0c72a0f0(0x2cc80dd8,uVar3,uVar4);
      status_init(puVar2);
    }
  }
  iVar6 = 0xe;
LAB_0c74643a:
  FUN_0c746e84(param_1,iVar6);
  return;
}


