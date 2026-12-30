// FUN_0c3b3dcc @ 0xc3b3dcc  (thumb)

undefined4 FUN_0c3b3dcc(undefined4 param_1,uint param_2)

{
  FUN_0c0781a8(param_1,0x2c65c396,1);
  FUN_0c076dba(param_1,*(undefined1 *)(((param_2 << 8) >> 0x1c) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)(((param_2 << 8) >> 0x18 & 0xf) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)(((param_2 << 0x10) >> 0x1c) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)(((param_2 << 0x10) >> 0x18 & 0xf) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)(((param_2 & 0xff) >> 4) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)((param_2 & 0xf) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)((param_2 >> 0x1c) + 0x2c74aa78));
  FUN_0c076dba(param_1,*(undefined1 *)((param_2 >> 0x18 & 0xf) + 0x2c74aa78));
  return param_1;
}


