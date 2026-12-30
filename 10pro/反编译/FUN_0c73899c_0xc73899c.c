// FUN_0c73899c @ 0xc73899c  (thumb)

void FUN_0c73899c(int param_1,undefined4 param_2,char *param_3)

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
      *puVar4 = 5;
      FUN_0c736ae4(0,0,puVar4,2,0x7c);
      status_init(param_3);
      return;
    }
LAB_0c738a00:
    status_init(param_3);
    return;
  }
  if (*param_3 != '\x01') {
    *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) & 0x7f;
    FUN_0c7380a8();
    goto LAB_0c738a00;
  }
  iVar3 = FUN_0c130b48(iVar2 + 0x127,param_3,5);
  if (iVar3 == 0) {
    if (-1 < (int)(*(uint *)(iVar2 + 0x8c) << 0xe)) goto LAB_0c738a46;
  }
  else {
    *(undefined1 *)(iVar2 + 0x127) = 1;
    *(char *)(iVar2 + 299) = param_3[4];
  }
  *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) & 0xfffdffff;
  FUN_0c73867c(iVar2,param_3[1],param_3[2],param_3[3]);
LAB_0c738a46:
  *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) | 0x80;
  FUN_0c7380a8(iVar2);
  status_init(param_3);
  return;
}


