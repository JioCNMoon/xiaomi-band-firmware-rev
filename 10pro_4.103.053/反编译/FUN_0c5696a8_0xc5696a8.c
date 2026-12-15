// FUN_0c5696a8 @ 0xc5696a8  (thumb)

undefined4 FUN_0c5696a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  
  switch(param_2) {
  case 1:
  case 2:
    iVar4 = param_1 + 0x10;
    break;
  case 3:
    iVar4 = param_1 + 0x2c;
    break;
  case 4:
    iVar4 = param_1 + 0x48;
    break;
  case 5:
    iVar4 = param_1 + 100;
    break;
  default:
    FUN_0ca4ef40(3,0,0x2cc31378,0x2cc3113c);
    return 0xffffffff;
  }
  if (0 < *(int *)(iVar4 + 4)) {
    FUN_0c5567c4(iVar4);
  }
  iStack_20 = 0;
  uStack_1c = 0;
  uStack_1b = 0;
  iVar3 = param_1 + 0xd5;
  uStack_1a = 0x24;
  FUN_0c56197c();
  iStack_20 = FUN_0c561990();
  iStack_20 = param_2 + iStack_20;
  uStack_1c = FUN_0c5667bc();
  uStack_1b = 2;
  FUN_0c918054(&iStack_20,iVar3,0x40);
  iVar1 = FUN_0c556ae4(iVar4,iVar3,0x406,0x1b4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc31384,0x2cc3113c,iVar3,*puVar2);
  }
  else {
    iVar4 = FUN_0c569628(param_1,iVar4);
    if (iVar4 == 0) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3139c,0x2cc3113c,iVar3,*puVar2);
  }
  return 0xffffffff;
}


