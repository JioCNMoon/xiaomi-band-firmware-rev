// FUN_0c737b54 @ 0xc737b54  (thumb)

void FUN_0c737b54(int param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  switch(*(undefined1 *)(param_1 + 0x121)) {
  case 0:
  case 1:
    puVar1 = (undefined2 *)ctrl_data_init(2);
    *puVar1 = 1;
    FUN_0c736ae4(0,0,puVar1,2,0x7c);
    puVar1 = (undefined2 *)ctrl_data_init(2);
    *puVar1 = 4;
    FUN_0c736ae4(0,0,puVar1,2,0x7c);
    return;
  case 2:
    FUN_0c736f48(param_1,0);
    return;
  case 3:
    *(undefined1 *)(param_1 + 0x121) = 0x58;
    puVar1 = (undefined2 *)ctrl_data_init(2);
    *puVar1 = 0;
    FUN_0c736ae4(0,0,puVar1,2,0x7c);
    puVar2 = (undefined1 *)ctrl_data_init(1);
    *puVar2 = 0;
    uVar3 = FUN_0c72db64(puVar2,0,0x887a00a);
    FUN_0c72dba8(param_1,uVar3);
    return;
  case 4:
    FUN_0c736f48(param_1,0);
    if (*(char *)(param_1 + 0x121) == '\x03') {
      *(undefined1 *)(param_1 + 0x121) = 0x58;
    }
    else if (*(char *)(param_1 + 0x121) == '\x04') {
      *(undefined1 *)(param_1 + 0x121) = 0x62;
    }
    puVar1 = (undefined2 *)ctrl_data_init(2);
    *puVar1 = 0;
    FUN_0c736ae4(0,0,puVar1,2,0x7c);
    puVar2 = (undefined1 *)ctrl_data_init(1);
    *puVar2 = 0;
    uVar3 = FUN_0c72db64(puVar2,0,0x887a00a);
    FUN_0c72dba8(param_1,uVar3);
    *(undefined1 *)(param_1 + 0x121) = 0x60;
  }
  return;
}


