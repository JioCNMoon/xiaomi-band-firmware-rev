// FUN_0c8a3558 @ 0xc8a3558  (thumb)

uint FUN_0c8a3558(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (param_1 != 0) {
    switch(param_2) {
    case 0:
      break;
    case 1:
      param_1 = *(uint *)(param_1 + 0xc);
      break;
    case 2:
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8a358c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(param_1 + 0x24))();
        return uVar1;
      }
      param_1 = 0;
      break;
    case 3:
      return *(uint *)(param_1 + 0x10);
    case 4:
      return (uint)*(ushort *)(param_1 + 0x14);
    case 5:
      return (uint)*(byte *)(param_1 + 0x17);
    case 6:
      return (uint)*(byte *)(param_1 + 0x18);
    default:
      param_1 = 0;
    }
  }
  return param_1;
}


