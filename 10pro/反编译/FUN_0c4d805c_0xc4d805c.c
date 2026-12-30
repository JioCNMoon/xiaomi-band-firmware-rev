// FUN_0c4d805c @ 0xc4d805c  (thumb)

void FUN_0c4d805c(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  cVar1 = FUN_0c4ba58c(0);
  uVar3 = FUN_0c4ba58c(10);
  cVar2 = FUN_0c4ba58c(1);
  iVar4 = FUN_0c4cd81c(uVar3);
  iVar5 = FUN_0c4cd894(uVar3);
  iVar6 = FUN_0c4ba58c(0xb);
  if ((cRam20114b81 != '\0') && (cVar1 == '\x02')) {
    if (iVar5 == 0) {
      if (iVar4 == 0) {
        uVar3 = 0x11;
      }
      else if (cVar2 == '\x02') {
        uVar3 = 0x11;
      }
      else {
        uVar3 = 0x96;
      }
    }
    else if (iVar6 - 10U < 0x5a) {
      uVar3 = 0x91;
    }
    else if (iVar6 - 100U < 900) {
      uVar3 = 0xa2;
    }
    else {
      uVar3 = 0x80;
    }
    func_0x0c4c91b0(param_1,1);
    func_0x0c4c9188(param_1,7,uVar3,0xffffffff);
    return;
  }
  func_0x0c4c8960(param_1,1);
  return;
}


