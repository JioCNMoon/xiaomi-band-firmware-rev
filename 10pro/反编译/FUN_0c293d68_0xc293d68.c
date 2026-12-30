// FUN_0c293d68 @ 0xc293d68  (thumb)

int FUN_0c293d68(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 < *(ushort *)(param_1 + 0x108))) {
    iVar4 = *(int *)(param_1 + 0x220);
    iVar1 = iVar4;
    if (iVar4 != 0) {
      iVar1 = (**(code **)(iVar4 + 0x10))(0);
      iVar3 = *(int *)(param_1 + 0x1dc);
      if (iVar3 == 0x10000) {
        if (param_2 < 0x102) {
          iVar1 = (**(code **)(iVar4 + 0x10))(param_2);
          return iVar1;
        }
      }
      else if (iVar3 == 0x20000) {
        if (((*(char *)(param_1 + 0x278) != '\0') || (iVar3 = FUN_0c293a20(param_1), iVar3 == 0)) &&
           (param_2 < *(ushort *)(param_1 + 0x27c))) {
          uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x280) + param_2 * 2);
          if (uVar2 < 0x102) {
            iVar1 = (**(code **)(iVar4 + 0x10))();
          }
          else {
            iVar1 = *(int *)(*(int *)(param_1 + 0x284) + (uVar2 + 0x3ffffefe) * 4);
          }
        }
      }
      else if (((iVar3 == 0x25000) &&
               ((*(char *)(param_1 + 0x278) != '\0' || (iVar3 = FUN_0c293a20(param_1), iVar3 == 0)))
               ) && (param_2 < *(ushort *)(param_1 + 0x27c))) {
        iVar1 = (**(code **)(iVar4 + 0x10))
                          ((int)*(char *)(*(int *)(param_1 + 0x280) + param_2) + param_2);
      }
    }
    return iVar1;
  }
  return 0;
}


