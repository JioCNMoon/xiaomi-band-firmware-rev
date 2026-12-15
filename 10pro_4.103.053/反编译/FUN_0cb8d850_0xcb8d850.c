// FUN_0cb8d850 @ 0xcb8d850  (thumb)

int FUN_0cb8d850(undefined4 *param_1,uint param_2,int param_3,uint param_4,int param_5,
                undefined2 param_6,undefined2 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0cbb5f3c(0x14);
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
    *(undefined2 *)(puVar1 + 4) = param_6;
    *(undefined2 *)((int)puVar1 + 0x12) = param_7;
    puVar1[2] = param_2 & 0xffff | param_3 << 0x10;
    puVar1[3] = param_4 & 0xffff | param_5 << 0x10;
    iVar2 = FUN_0cb86334(0xcb8c989);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 1;
}


