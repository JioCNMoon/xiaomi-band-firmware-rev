// FUN_0c7a0e3c @ 0xc7a0e3c  (thumb)

uint FUN_0c7a0e3c(int *param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if (0x53 < param_2) {
    return 0;
  }
  puVar1 = (uint *)FUN_0c7981ec(param_2);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
  }
  else {
    switch(param_3) {
    case 1:
      return *puVar1;
    case 2:
      return puVar1[1];
    case 3:
      return puVar1[2];
    case 4:
      uVar2 = puVar1[3];
      if (param_1 == (int *)0x0) {
        return uVar2;
      }
      goto code_r0x0c7a0eba;
    case 6:
      return (uint)(byte)puVar1[5];
    case 7:
      return (uint)*(byte *)((int)puVar1 + 0x15);
    case 8:
      uVar2 = (uint)*(byte *)((int)puVar1 + 0x16);
      if (param_1 == (int *)0x0) {
        return uVar2;
      }
      goto code_r0x0c7a0eda;
    case 9:
      return puVar1[7];
    case 0xb:
      return puVar1[4];
    case 0xc:
      return puVar1[8];
    case 0xd:
      return puVar1[9];
    }
  }
  if (param_1 == (int *)0x0) {
LAB_0c7a0ef0:
    uVar2 = 0;
  }
  else {
    switch(param_3) {
    case 4:
      uVar2 = 0;
code_r0x0c7a0eba:
      if (*(uint *)((int)param_1 + 6) != 0) {
        return *(uint *)((int)param_1 + 6);
      }
      if ((*param_1 == 10) && (uVar3 = FUN_0c5f480c(), uVar3 != 0)) {
        return uVar3;
      }
      return uVar2;
    case 5:
      uVar2 = *(uint *)((int)param_1 + 10);
      break;
    default:
      goto LAB_0c7a0ef0;
    case 8:
      uVar2 = 0;
code_r0x0c7a0eda:
      if (*(byte *)((int)param_1 + 5) != 0) {
        return (uint)*(byte *)((int)param_1 + 5);
      }
      return uVar2;
    case 0xe:
      uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
    }
  }
  return uVar2;
}


