// FUN_0c09865a @ 0xc09865a  (thumb)

int FUN_0c09865a(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  byte bStack_19;
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&bStack_19,1);
  if (iVar1 == 1) {
    iVar1 = 0;
    *param_3 = (uint)bStack_19;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}


