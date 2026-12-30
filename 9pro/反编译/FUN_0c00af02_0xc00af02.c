// FUN_0c00af02 @ 0xc00af02  (thumb)

void FUN_0c00af02(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char in_ZR;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (in_ZR != '\0') {
    BreamLtoData_Init(0x11,0x200810c2,0x200811fc);
    uVar4 = func_0x0c00b744(0x200811c8,0x3da,0x200810f1);
  }
  uRam200811b1 = (undefined1)uVar4;
  bVar1 = (int)uVar4 == 0;
  if (bVar1) {
    iVar2 = 0x89;
  }
  else {
    iVar2 = 0x70;
  }
  uRam20081238 = (undefined2)iVar2;
  iVar3 = (int)sRam20082c80;
  FUN_0c006454(0x3133,&stack0xfffffff6,0x20082c80,iVar2,bVar1,(int)((ulonglong)uVar4 >> 0x20));
  UnsignedSaturate(iVar3 + iVar2,9);
  UnsignedDoesSaturate(iVar3 + iVar2,9);
  FUN_0c006504(0x3133);
  return;
}


