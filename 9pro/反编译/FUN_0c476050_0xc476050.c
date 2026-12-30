// FUN_0c476050 @ 0xc476050  (thumb)

void FUN_0c476050(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_2 + 0x38);
    uVar1 = param_3;
    if (uVar2 != 0) {
      uVar2 = *(uint *)(param_2 + 0x134);
      if (uVar2 != param_3) {
LAB_0c476088:
        FUN_0c124e3c(param_1,param_3,uVar1,uVar2,param_4);
        FUN_0c125ee4(param_1,1);
        (**(code **)(param_2 + 0x38))(*(undefined4 *)(param_2 + 0x3c),param_3);
        FUN_0c125ee4(param_1,0);
        return;
      }
      uVar2 = (uint)*(byte *)(param_2 + 0x20b);
      uVar1 = uVar2 << 0x1d;
      if (-1 < (int)uVar1) goto LAB_0c476088;
      uVar2 = uVar2 & 0xfffffffb;
      *(char *)(param_2 + 0x20b) = (char)uVar2;
    }
    FUN_0c124e3c(param_1,param_3,uVar1,uVar2,param_4);
  }
  FUN_0c2fdba4(param_3);
  return;
}


