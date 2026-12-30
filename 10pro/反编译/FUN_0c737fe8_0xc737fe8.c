// FUN_0c737fe8 @ 0xc737fe8  (thumb)

void FUN_0c737fe8(int param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  cVar1 = *(char *)(param_1 + 0x121);
  if (param_2 == 1) {
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x121) = 0x83;
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    else if (cVar1 == '\x02') {
      *(undefined1 *)(param_1 + 0x121) = 0x94;
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    if ((int)(uVar4 << 0x19) < 0) {
      *(uint *)(param_1 + 0x8c) = uVar4 & 0xffffffbf;
      FUN_0c737e64(param_1,0,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x124),
                   *(undefined1 *)(param_1 + 0x125),*(undefined1 *)(param_1 + 0x126));
    }
  }
  else if (cVar1 == '\x03') {
    *(undefined1 *)(param_1 + 0x121) = 0x58;
  }
  else if (cVar1 == '\x04') {
    *(undefined1 *)(param_1 + 0x121) = 0x62;
  }
  puVar2 = (undefined1 *)ctrl_data_init(2);
  *puVar2 = 0;
  puVar2[1] = (char)param_2;
  FUN_0c736ae4(0,0,puVar2,2,0x7c);
  puVar2 = (undefined1 *)ctrl_data_init(1);
  *puVar2 = (char)param_2;
  uVar3 = FUN_0c72db64(puVar2,0,0x887a00a);
  FUN_0c72dba8(param_1,uVar3);
  return;
}


