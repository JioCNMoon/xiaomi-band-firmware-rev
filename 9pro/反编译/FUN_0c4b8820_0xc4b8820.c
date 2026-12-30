// FUN_0c4b8820 @ 0xc4b8820  (thumb)

void FUN_0c4b8820(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  iVar1 = FUN_0c4b78bc(*param_1 * 0x44);
  *param_2 = iVar1;
  for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
    bVar2 = *(byte *)((int)param_1 + 0x47);
    if (*(byte *)((int)param_1 + 0x47) < (byte)param_1[0x12]) {
      bVar2 = (byte)param_1[0x12];
    }
    FUN_0c4b740c(uVar3 * 0x44 + *param_2 + 4,0,bVar2,1,param_4);
  }
  return;
}


