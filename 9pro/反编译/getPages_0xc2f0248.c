// getPages @ 0xc2f0248  (thumb)

void getPages(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_3c [36];
  
  uVar5 = CONCAT44(param_2,param_1);
  iVar1 = param_3;
  iVar3 = param_4;
  if (param_4 == 0) {
    iVar1 = param_4;
    uVar5 = func_0x0c064b8a(0x2c6a6091,0xc5);
  }
  pcVar4 = *(code **)(iVar3 + 0x10);
  if (pcVar4 != (code *)0x0) {
    if (iVar1 == 0) {
      if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
        func_0x0c06b0e8(3,0x2c6edcd8,0x2c6a600e,0x2c6edcbc);
        return;
      }
      FUN_0c2f01ec(param_2,auStack_3c);
      pcVar4 = *(code **)(param_4 + 0x10);
      puVar2 = auStack_3c;
    }
    else {
      puVar2 = (undefined1 *)0x0;
      param_3 = -100;
      param_1 = (int)uVar5;
    }
    (*pcVar4)(param_1,param_3,puVar2);
  }
  return;
}


