// FUN_0c6575d0 @ 0xc6575d0  (thumb)

void FUN_0c6575d0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bVar1 = *(byte *)(param_4 + 0x200);
  cVar2 = FUN_0c6573d4(param_4,param_4 + 0x1f8,param_2);
  cVar3 = FUN_0c6572d8(param_4,param_4 + 0x20c,param_3);
  *(char *)(param_4 + 0x200) = (char)param_1;
  if ((cVar2 == '\0' && cVar3 == '\0') && (bVar1 == param_1)) {
    FUN_0ca4ef40(6,0,0x2cc56c8c,0x2cc5646c,0x2cdcb140);
    cVar2 = *(char *)(param_4 + 0xe0);
  }
  else {
    func_0x0c596140(param_4 + 0x138,param_4 + 0x200);
    cVar2 = *(char *)(param_4 + 0xe0);
  }
  if ((cVar2 != '\x01') || (iVar4 = func_0x0c596428(param_4 + 0xf8), iVar4 == 0)) {
    return;
  }
  if (*(char *)(param_4 + 0x200) == '\0') {
    uStack_24 = 3;
    *(undefined1 *)(param_4 + 0x28c) = 0;
  }
  else {
    if (*(char *)(param_4 + 0x28c) != '\0') {
      return;
    }
    if (param_4 + 0x1f8 == *(int *)(param_4 + 0x1f8)) {
      return;
    }
    uStack_24 = 1;
    *(undefined1 *)(param_4 + 0x28c) = 1;
  }
  uStack_28 = 3;
  uVar5 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xb,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_28,2);
  return;
}


