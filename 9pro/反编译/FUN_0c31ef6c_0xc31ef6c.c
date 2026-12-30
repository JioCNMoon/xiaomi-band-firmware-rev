// FUN_0c31ef6c @ 0xc31ef6c  (thumb)

void FUN_0c31ef6c(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if ((int)((9U >> (param_3 & 0xff)) << 0x1f) < 0) {
    for (iVar6 = *(int *)(param_1 + 0x10); iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
      if (((param_2 != iVar6) &&
          (-1 < (int)((uint)(*(byte *)(iVar6 + 2) ^ *(byte *)(param_2 + 2)) << 0x18))) &&
         (*(byte *)(iVar6 + 3) != param_3)) goto LAB_0c31efcc;
    }
  }
  pbVar1 = (byte *)(param_1 + 0xb);
  uVar4 = (uint)*(byte *)(param_1 + 10);
  uVar5 = (uint)*pbVar1;
  pbVar7 = pbVar1;
  pbVar8 = (byte *)(param_1 + 10);
  if (-1 < *(char *)(param_2 + 2)) {
    uVar4 = (uint)*pbVar1;
    uVar5 = (uint)*(byte *)(param_1 + 10);
    pbVar7 = (byte *)(param_1 + 10);
    pbVar8 = pbVar1;
  }
  cVar2 = *(char *)(uVar4 * 4 + 0x2c6f801c + uVar5);
  if (param_3 == uVar5) goto LAB_0c31efb6;
  if (uVar5 == 2) {
LAB_0c31efea:
    if (param_3 == 1) goto LAB_0c31efb6;
  }
  else if (2 < uVar5) {
    if (uVar5 != 3) goto LAB_0c31efb6;
    goto LAB_0c31efea;
  }
  *pbVar7 = (byte)param_3;
LAB_0c31efb6:
  cVar3 = *(char *)((uint)*pbVar8 * 4 + 0x2c6f801c + (uint)*pbVar7);
  if (cVar3 != cVar2) {
    FUN_0c31ef3c(param_1,param_3,(uint)*pbVar8,cVar3,param_4);
  }
LAB_0c31efcc:
  *(byte *)(param_2 + 3) = (byte)param_3;
  return;
}


