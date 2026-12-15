// FUN_0ca5a814 @ 0xca5a814  (thumb)

undefined4 FUN_0ca5a814(char *param_1,int param_2,int param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  
  if (*param_1 != '\x01') {
    FUN_0ca3dfe4(0x2ccfe048,0x236,0,param_4,param_4);
    return 0xffffffea;
  }
  if (param_2 != 1) {
    return 0xffffffa4;
  }
  if (param_3 == 0x40) {
    if (*param_5 != 4) {
      return 0xffffffea;
    }
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0xe8);
    if (param_1[1] != '\x02') {
      *param_4 = uVar2;
      return 0;
    }
  }
  else {
    if (param_3 != 0x42) {
      return 0xffffffa4;
    }
    if (*param_5 != 4) {
      return 0xffffffea;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xec);
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = (uint)*(ushort *)(iVar1 + 0xe8);
    }
    if (param_1[1] != '\x02') goto LAB_0ca5a84a;
  }
  uVar2 = uVar2 - 0x70;
LAB_0ca5a84a:
  *param_4 = uVar2;
  return 0;
}


