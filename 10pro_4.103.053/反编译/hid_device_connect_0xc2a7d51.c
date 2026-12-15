// hid_device_connect @ 0xc2a7d51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_device_connect(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) & 0xfd;
  *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) & 0xfd;
  iVar1 = *(int *)(param_1 + 0x11c);
  *(undefined4 *)(iVar2 + 0x1f8) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(iVar2 + 0x1fc) = *(undefined4 *)(param_1 + 0x1a4);
  if (iVar1 != 0) {
    func_0x0c29e2d8(iVar1 + 0x3c);
    func_0x0c29e2f4(param_1 + 0x828);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == 0) && (-1 < *(char *)(iVar2 + 0x1c1))) && (*(char *)(param_1 + 0x65a) == '\0')
        ) && (iVar1 = *(int *)(param_1 + 0x9c) +
                      (uint)CARRY4(*(uint *)(param_1 + 0xc0),*(uint *)(param_1 + 0x98)),
             bVar3 = *(uint *)(param_1 + 200) <
                     *(uint *)(param_1 + 0xc0) + *(uint *)(param_1 + 0x98),
             (int)(-(uint)bVar3 - iVar1) < 0 == (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar3)))
       ) {
      func_0x0c29cd8c(param_1,_DAT_0c2a7de8);
      func_0x0c2991a8(iVar2,2);
      return 0x34;
    }
  }
  return 0;
}


