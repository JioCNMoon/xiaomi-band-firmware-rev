// FUN_0c7388ec @ 0xc7388ec  (thumb)

void FUN_0c7388ec(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar2 = FUN_0c7358a4(0);
  if (iVar2 == 0) {
    if (param_1 != 0) {
      cVar1 = *param_3;
      puVar4 = (undefined1 *)ctrl_data_init(2);
      puVar4[1] = cVar1;
      *puVar4 = 2;
      FUN_0c736ae4(0,0,puVar4,2,0x7c);
      status_init(param_3);
      return;
    }
  }
  else {
    if (*param_3 != '\x01') {
      *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) & 0xbf;
      FUN_0c7380a8();
      status_init(param_3);
      return;
    }
    iVar3 = FUN_0c130b48(iVar2 + 0x122,param_3,5);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 0x122) = *(undefined4 *)param_3;
      *(char *)(iVar2 + 0x126) = param_3[4];
      *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) | 0x40;
    }
    *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) | 0x40;
    FUN_0c7380a8(iVar2);
  }
  status_init(param_3);
  return;
}


