// FUN_0c459558 @ 0xc459558  (thumb)

void FUN_0c459558(undefined4 param_1,undefined4 param_2,ushort param_3,ushort param_4,byte param_5,
                 undefined2 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c1d2110();
  *puVar1 = 0;
  *(ushort *)((int)puVar1 + 6) = *(ushort *)((int)puVar1 + 6) & 0x8000 | param_4 & 0x7fff;
  *(ushort *)(puVar1 + 2) = param_3 | (ushort)param_5 << 0xf;
  *(undefined2 *)(puVar1 + 1) = param_6;
  page_set_shown_state(param_1);
  FUN_0c3be500(param_1);
  return;
}


