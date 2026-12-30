// FUN_0c0e007c @ 0xc0e007c  (thumb)

void FUN_0c0e007c(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = puRam200b24dc;
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = param_1;
  }
  FUN_0c130d20(1,0x2cb23cf8,0x2ccbe0fc,puVar3[0x1d],puVar3[0x1e],puVar3[0x1f],puVar3[0x20]);
  FUN_0c130d20(1,0x2cb23d28,0x2ccbe0fc,puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
  FUN_0c130d20(1,0x2cb23d58,0x2ccbe0fc,puVar3[6],puVar3[7],puVar3[8],puVar3[9]);
  FUN_0c130d20(1,0x2cb23d88,0x2ccbe0fc,puVar3[0x21],*puVar3,puVar3[0x22],puVar3[0x23]);
  cVar1 = isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  FUN_0c130d20(1,0x2cb23db8,0x2ccbe0fc,puVar3[0x24],puVar3[1],
               (cVar2 != '\x01') << 1 | cVar1 != '\x01');
  FUN_0c130d20(1,0x2cb23de8,0x2ccbe0fc,puVar3[0xb]);
  return;
}


