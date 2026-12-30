// FUN_0c73b4ac @ 0xc73b4ac  (thumb)

void FUN_0c73b4ac(undefined4 *param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1[8] != 0) {
    FUN_0c72b33c(param_1 + 8);
    param_1[8] = 0;
  }
  puVar1 = (undefined2 *)ctrl_data_init(4);
  *puVar1 = *(undefined2 *)(param_1 + 2);
  *(undefined1 *)(puVar1 + 1) = param_2;
  if (param_3 << 0x1e < 0) {
    FUN_0c72d220(*param_1,puVar1,0x8222c406);
    return;
  }
  uVar3 = *param_1;
  uVar2 = FUN_0c72db64(puVar1,param_1,0x8222c406,param_3 << 0x1e,param_4);
  FUN_0c72dba8(uVar3,uVar2);
  *(undefined2 *)(param_1 + 10) = 0xa400;
  return;
}


