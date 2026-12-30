// FUN_0c761168 @ 0xc761168  (thumb)

void FUN_0c761168(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x12);
  if (((int)(uVar2 << 0x1d) < 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f))) {
    if (((param_3 == 0) || (*(char *)(param_3 + 9) != '\x03')) ||
       ((*(char *)(param_3 + 10) != *(char *)(param_1 + 0xb) && (*(char *)(param_1 + 0xb) != '\0')))
       ) {
      uVar4 = 0xc3;
    }
    else {
      for (puVar3 = *(ushort **)(*piRam2013c3bc + 0x10); puVar3 != (ushort *)0x0;
          puVar3 = *(ushort **)(puVar3 + -2)) {
        if (puVar3[1] == **(ushort **)(param_1 + 0xc)) {
          if ((-1 < (int)((uint)*puVar3 << 0x12)) || ((*(byte *)(param_3 + 8) & 8) != 0)) {
            *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xfe;
            if (*(char *)(param_3 + 9) != '\x03') {
              return;
            }
            FUN_0c75f874(param_1,param_3);
            return;
          }
          FUN_0c7624ec(param_3);
          uVar4 = 0xf;
          uVar2 = (uint)*(byte *)(param_1 + 0x12);
          goto LAB_0c76118e;
        }
      }
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 199;
  }
LAB_0c76118e:
  if (((int)(uVar2 << 0x1f) < 0) && (iVar1 = FUN_0c779b4c(param_2 + 0x20,8,0), -1 < iVar1 << 0x1c))
  {
    return;
  }
  FUN_0c7601c8(param_1,param_3,0,uVar4);
  return;
}


