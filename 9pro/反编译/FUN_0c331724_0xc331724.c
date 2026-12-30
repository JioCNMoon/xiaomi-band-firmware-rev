// FUN_0c331724 @ 0xc331724  (thumb)

int FUN_0c331724(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  ushort uVar4;
  
  cVar1 = *(char *)(param_2 + 3);
  if (cVar1 == '\n') {
    uVar3 = (uint)(ushort)param_1[9];
    if (uVar3 == 8) {
      return -1;
    }
    *(ushort *)(param_1 + 9) = (ushort)param_1[9] + 1;
    puVar2 = param_1 + uVar3 + 1;
  }
  else {
    if (cVar1 != '\v') {
      if (cVar1 != '\b') {
        return 0;
      }
      cVar1 = *(char *)(param_2 + 1);
      if (cVar1 == '\x02') {
        uVar3 = (uint)*(ushort *)(param_2 + 4);
      }
      else if (cVar1 == '\x04') {
        uVar3 = *(uint *)(param_2 + 4);
      }
      else {
        if (cVar1 != '\x01') {
          *param_1 = 0;
          return -1;
        }
        uVar3 = (uint)*(byte *)(param_2 + 4);
      }
      *param_1 = uVar3;
      return -(uint)(uVar3 == 0);
    }
    if ((short)param_1[9] == 0) {
      return -1;
    }
    uVar4 = (short)param_1[9] - 1;
    uVar3 = (uint)uVar4;
    *(ushort *)(param_1 + 9) = uVar4;
    puVar2 = param_1;
    param_1 = param_1 + uVar3 + 1;
  }
  func_0x0c4349f0(puVar2,param_1,4,uVar3,param_4);
  return 0;
}


