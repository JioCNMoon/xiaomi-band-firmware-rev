// FUN_0c74e03c @ 0xc74e03c  (thumb)

void FUN_0c74e03c(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  
  if ((iRam2010d248 != 0) && (*(char *)(iRam2010d248 + 0x4a) != '\0')) {
    uVar2 = func_0x0c597408();
    func_0x0c5976f0(param_1);
    uVar4 = FUN_0c5f7a38();
    switch(uVar2) {
    case 0:
      puVar6 = *(undefined4 **)(iRam2010d248 + 0x18);
      pcVar7 = (code *)*puVar6;
      uVar4 = func_0x0c596728(uVar4,1);
      (*pcVar7)(puVar6,uVar4);
      break;
    case 2:
      iVar3 = *(int *)(iRam2010d248 + 0x18);
      pcVar7 = *(code **)(iVar3 + 0xc);
      uVar4 = func_0x0c596728(uVar4,1);
      (*pcVar7)(iVar3,uVar4);
      break;
    case 3:
      FUN_0c72cc90(0x14);
      break;
    case 4:
      FUN_0c72ccbc(0x13,0);
      break;
    case 5:
      FUN_0c72ccbc(0x13,1);
    }
    if ((iRam2010d248 != 0) && (*(int *)(iRam2010d248 + 0x18) != 0)) {
      (**(code **)(*(int *)(iRam2010d248 + 0x18) + 0x48))();
    }
    cVar1 = *(char *)(iRam2010d248 + 0x4b);
    FUN_0c74d540();
    if (*(char *)(iRam2010d248 + 0x4b) == cVar1) {
      FUN_0c88a7c0(*(undefined4 *)(iRam2010d248 + 4));
    }
    else {
      uVar4 = *(undefined4 *)(iRam2010d248 + 4);
      if (((*(char *)(iRam2010d248 + 0x49) == '\0') &&
          (*(undefined4 **)(iRam2010d248 + 0x38) != (undefined4 *)0x0)) &&
         (iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d248 + 0x38)), iVar3 != 0)) {
        uVar5 = 7;
      }
      else {
        uVar5 = 4;
      }
      FUN_0c742054(uVar4,uVar5);
    }
    func_0x0c596038(*(undefined4 *)(iRam2010d248 + 4));
    (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam2010d248 + 4));
    return;
  }
  return;
}


