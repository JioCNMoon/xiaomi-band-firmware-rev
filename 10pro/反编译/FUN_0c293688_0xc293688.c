// FUN_0c293688 @ 0xc293688  (thumb)

int FUN_0c293688(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(param_1 + 0x204))(param_1,0x4f532f32,param_2,0);
  if (iVar1 == 0) {
    iVar3 = param_1 + 0x174;
    iVar2 = FUN_0c280c50(param_2,0x2ccfb848,iVar3);
    iVar1 = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      *(undefined4 *)(param_1 + 0x1d4) = 0;
      *(undefined2 *)(param_1 + 0x1d8) = 0xffff;
      if ((((*(short *)(param_1 + 0x174) != 0) &&
           (iVar1 = FUN_0c280c50(param_2,0x2ccfb838,iVar3), iVar1 == 0)) &&
          (iVar1 = iVar2, 1 < *(ushort *)(param_1 + 0x174))) &&
         ((iVar1 = FUN_0c280c50(param_2,0x2ccfb81c,iVar3), iVar1 == 0 &&
          (iVar1 = iVar2, 4 < *(ushort *)(param_1 + 0x174))))) {
        iVar1 = FUN_0c280c50(param_2,0x2ccfb80c,iVar3);
      }
    }
  }
  return iVar1;
}


