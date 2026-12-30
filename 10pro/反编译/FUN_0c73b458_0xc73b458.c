// FUN_0c73b458 @ 0xc73b458  (thumb)

void FUN_0c73b458(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 3) == '\x01') {
    puVar1 = (undefined4 *)ctrl_data_init(6);
    iVar3 = param_1[1];
    uVar2 = 0x30a7c408;
    *puVar1 = *(undefined4 *)(iVar3 + 0x38);
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(iVar3 + 0x3c);
  }
  else {
    puVar1 = (undefined4 *)0x0;
    uVar2 = 0x882200e;
  }
  uVar4 = *param_1;
  if (param_2 << 0x1e < 0) {
    FUN_0c72d220(uVar4,puVar1);
    return;
  }
  uVar2 = FUN_0c72db64(puVar1,param_1,uVar2,param_2 << 0x1e,param_4);
  FUN_0c72dba8(uVar4,uVar2);
  *(undefined2 *)(param_1 + 10) = 0x6500;
  return;
}


