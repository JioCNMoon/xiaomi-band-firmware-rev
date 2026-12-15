// hid_device_connect_2 @ 0xc2a7d50  (thumb)

int hid_device_connect_2(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) & 0xfd;
  *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) & 0xfd;
  iVar1 = *(int *)(param_1 + 0x11c);
  *(undefined4 *)(iVar2 + 0x1f8) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(iVar2 + 0x1fc) = *(undefined4 *)(param_1 + 0x1a4);
  if (iVar1 != 0) {
    FUN_0c29e2d8(iVar1 + 0x3c);
    FUN_0c29e2f4(param_1 + 0x828);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == 0) && (-1 < *(char *)(iVar2 + 0x1c1))) && (*(char *)(param_1 + 0x65a) == '\0')
        ) && ((int)(uint)(*(uint *)(param_1 + 200) <
                         *(uint *)(param_1 + 0xc0) + *(uint *)(param_1 + 0x98)) <=
              (int)-(*(int *)(param_1 + 0x9c) +
                    (uint)CARRY4(*(uint *)(param_1 + 0xc0),*(uint *)(param_1 + 0x98))))) {
      FUN_0c29cd8c(param_1,0x2cbea43c);
      FUN_0c2991a8(iVar2,2);
      return 0x34;
    }
  }
  return 0;
}


