// FUN_0ca58b68 @ 0xca58b68  (thumb)

undefined4 FUN_0ca58b68(byte *param_1,ushort *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == 2) {
    iVar2 = *(int *)(param_1 + 4);
    if (*param_3 < 0x10) {
      uVar1 = 0xffffffda;
    }
    else if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x19) < 0) {
      if (param_1[1] == 1) {
        param_2[1] = *(ushort *)(iVar2 + 0x6e);
        uVar3 = *(undefined4 *)(iVar2 + 0x38);
        *param_2 = (ushort)*param_1;
        uVar1 = 0;
        *(undefined4 *)(param_2 + 2) = uVar3;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        *param_3 = 0x10;
      }
      else {
        uVar1 = 0xffffffa1;
      }
    }
    else {
      uVar1 = 0xffffff95;
    }
    return uVar1;
  }
  return 0xffffff9f;
}


