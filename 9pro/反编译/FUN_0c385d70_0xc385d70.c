// FUN_0c385d70 @ 0xc385d70  (thumb)

char FUN_0c385d70(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined1 auStack_1c [12];
  
  uVar1 = func_0x0c434888(param_2);
  FUN_0c0781a8(auStack_1c,param_2,uVar1);
  iVar2 = FUN_0c34ccd2(0x200d5db4,auStack_1c);
  if (iVar2 == 0) {
    cVar3 = '\x01';
  }
  else {
    (**(code **)(iVar2 + 0x14))(param_1);
    cVar3 = *(char *)(iVar2 + 0x18);
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 200))(param_1,cVar3);
      cVar3 = '\0';
    }
  }
  FUN_0c0761d8(auStack_1c);
  return cVar3;
}


