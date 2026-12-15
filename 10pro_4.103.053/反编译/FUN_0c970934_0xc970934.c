// FUN_0c970934 @ 0xc970934  (thumb)

void FUN_0c970934(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,ushort param_6,undefined4 param_7,ushort param_8,int param_9)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_9 == 0) || (*(char *)(*(int *)(param_9 + 4) + 8) == '\0')) {
    return;
  }
  iVar1 = FUN_0c970248(param_1,param_2,param_9);
  if (iVar1 == 0) {
    fVar2 = 0.0;
    fVar3 = fVar2;
    fVar4 = fVar2;
    goto LAB_0c9709c8;
  }
  if (param_4 == 0) {
    fVar2 = 0.0;
    if (param_6 != 0) goto LAB_0c97098c;
LAB_0c9709f8:
    fVar3 = 0.0;
  }
  else {
    fVar2 = (float)param_4 / (float)(longlong)iVar1;
    if (param_6 == 0) goto LAB_0c9709f8;
LAB_0c97098c:
    fVar3 = (float)param_6 / (float)(longlong)iVar1;
  }
  if (param_8 == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)param_8 / (float)(longlong)iVar1;
  }
LAB_0c9709c8:
  FUN_0c970760(fVar2,fVar3,fVar4,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9,iVar1);
  return;
}


