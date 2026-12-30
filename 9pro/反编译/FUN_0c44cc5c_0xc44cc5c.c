// FUN_0c44cc5c @ 0xc44cc5c  (thumb)

int FUN_0c44cc5c(undefined4 param_1,int param_2,int param_3,int param_4,char param_5,
                undefined2 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(param_2 + param_4) == '<') {
    load_slot_position_from_file(param_1,param_5);
    FUN_0c14abd6(param_1,param_6);
    param_4 = param_4 + 1;
  }
  iVar4 = *(int *)(param_3 + 4);
  iVar3 = iVar4 + -5;
  puVar1 = (undefined1 *)(param_2 + iVar3);
  if (*(char *)(param_2 + iVar3) != -0x4c) {
    iVar3 = 0;
    puVar1 = (undefined1 *)FUN_0c064b8a(0x2c65dea0,0x753a);
  }
  iVar2 = iVar4 + 2;
  bVar5 = *(char *)(param_2 + iVar4) == '\x16';
  if (bVar5) {
    iVar3 = iVar4 + -4;
    iVar4 = 0x11;
  }
  if (bVar5) {
    *puVar1 = (char)iVar4;
  }
  *(char *)(param_2 + iVar3) = param_5 + '\x01';
  *(undefined2 *)(param_2 + iVar3 + 1) = param_6;
  for (iVar3 = iVar3 + 3; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    *(undefined1 *)(param_2 + iVar3) = 0xb1;
  }
  return param_4;
}


