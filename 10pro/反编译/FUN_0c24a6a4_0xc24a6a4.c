// FUN_0c24a6a4 @ 0xc24a6a4  (thumb)

int FUN_0c24a6a4(int param_1,int param_2,int param_3)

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
    FUN_0c240c54(iVar1 + 0x3c);
    FUN_0c240c70(param_1 + 0x828);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == 0) && (-1 < *(char *)(iVar2 + 0x1c1))) && (*(char *)(param_1 + 0x65a) == '\0')
        ) && ((int)(uint)(*(uint *)(param_1 + 200) <
                         *(uint *)(param_1 + 0xc0) + *(uint *)(param_1 + 0x98)) <=
              (int)-(*(int *)(param_1 + 0x9c) +
                    (uint)CARRY4(*(uint *)(param_1 + 0xc0),*(uint *)(param_1 + 0x98))))) {
      FUN_0c23f74c(param_1,0x2cb42e14);
      FUN_0c23bb1c(iVar2,2);
      return 0x34;
    }
  }
  return 0;
}


