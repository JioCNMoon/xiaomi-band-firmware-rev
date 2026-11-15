//  @ 0xc459558  (thumb)

void FUN_0c459558(undefined4 param_1,undefined4 param_2,ushort param_3,ushort param_4,byte param_5,
                 undefined2 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c1d2110();
  *puVar1 = 0;
  *(ushort *)((int)puVar1 + 6) = *(ushort *)((int)puVar1 + 6) & 0x8000 | param_4 & 0x7fff;
  *(ushort *)(puVar1 + 2) = param_3 | (ushort)param_5 << 0xf;
  *(undefined2 *)(puVar1 + 1) = param_6;
  func_0x0c1be980(param_1);
  func_0x0c3be500(param_1);
  return;
}


