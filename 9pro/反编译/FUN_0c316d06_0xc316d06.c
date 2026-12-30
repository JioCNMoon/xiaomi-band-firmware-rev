// FUN_0c316d06 @ 0xc316d06  (thumb)

void FUN_0c316d06(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  
  *(undefined2 *)(param_1 + 0x34) = param_4;
  *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_2 + 0x44);
  if (((int)((uint)*(ushort *)(param_2 + 0x36) << 0x19) < 0) ||
     ((int)((uint)*(ushort *)(param_2 + 0x62) << 0x19) < 0)) {
    *(ushort *)(param_1 + 0x5e) = *(ushort *)(param_1 + 0x5e) | 0x40;
  }
  *(undefined1 *)(param_1 + 0x46) = *(undefined1 *)(param_2 + 0x4e);
  uVar4 = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)(param_1 + 0x40) = uVar4;
  *(undefined2 *)(param_1 + 0x3a) = uVar4;
  *(undefined2 *)(param_1 + 0x42) = 100;
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(param_2 + 0x1c);
  uVar2 = *(ushort *)(param_2 + 0x46) >> 2;
  if (uVar2 < 100) {
    uVar2 = 100;
  }
  *(ushort *)(param_1 + 0x44) = uVar2;
  *(ushort *)(param_1 + 0x3e) = uVar2;
  *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)(param_2 + 0x21);
  uVar2 = *(ushort *)(param_1 + 0x5e);
  if ((uVar2 & 0x40) == 0) {
    cVar1 = '\x06';
  }
  else {
    cVar1 = '\b';
  }
  *(char *)(param_1 + 0x48) = cVar1;
  *(char *)(param_1 + 0x49) = cVar1;
  if ((*(char *)(param_2 + 0x40) == '\0') && (*(char *)(param_2 + 0x6c) == '\0')) {
    uVar3 = uVar2 & 0xff7f;
  }
  else {
    *(char *)(param_1 + 0x49) = cVar1 + '\x02';
    uVar3 = uVar2 | 0x80;
  }
  *(ushort *)(param_1 + 0x5e) = uVar3;
  *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_2 + 0x4a);
  *(undefined2 *)(param_1 + 100) = *(undefined2 *)(param_2 + 0x74);
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(param_2 + 0x76);
  uVar4 = 0x3fff;
  if ((uVar2 & 0x40) == 0) {
    uVar4 = 0x3f;
  }
  *(undefined2 *)(param_1 + 0x5a) = uVar4;
  return;
}


