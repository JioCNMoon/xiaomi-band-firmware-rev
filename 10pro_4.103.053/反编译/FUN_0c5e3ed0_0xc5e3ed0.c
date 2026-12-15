// FUN_0c5e3ed0 @ 0xc5e3ed0  (thumb)

void FUN_0c5e3ed0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == 0x2cd93e0c) {
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar1 = (uint)((ulonglong)uStack_38 * 1000000000);
    iVar3 = uVar1 + uStack_30;
    iVar2 = iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
            ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar1,uStack_30);
    FUN_0cb05d60(param_4[2],param_4[3],param_4[4],iVar3,iVar2);
    FUN_0ca9d35c(param_4[4]);
    FUN_0ca9d35c(param_4[3]);
    FUN_0ca9d35c(param_4[2]);
    FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0ca9dd58(iVar3,iVar2,1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3e39c);
    return;
  }
  if (param_2 != 0x2cd93f24) {
    return;
  }
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  uVar1 = (uint)((ulonglong)uStack_38 * 1000000000);
  iVar3 = uVar1 + uStack_30;
  iVar2 = iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20) +
          ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uVar1,uStack_30);
  FUN_0cb05fc8(param_4[2],iVar3,iVar2);
  FUN_0ca9d35c(param_4[2]);
  FUN_0ca9dd58(*param_4,param_4[1],1000,0);
  FUN_0ca9dd58(iVar3,iVar2,1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3e3c0);
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&stack0xffffffe0,0);
  return;
}


