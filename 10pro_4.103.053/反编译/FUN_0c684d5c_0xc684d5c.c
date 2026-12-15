// FUN_0c684d5c @ 0xc684d5c  (thumb)

void FUN_0c684d5c(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c685578();
  if (iVar1 == 0) {
    return;
  }
  pcVar2 = (char *)(**(code **)(iVar1 + 0x1c))();
  if (*pcVar2 == '\x01') {
    uVar4 = 10;
  }
  else {
    uVar4 = 0xffffffff;
  }
  *(char *)(param_1 + 0x23) = (char)uVar4;
  if (pcVar2[1] == '\x01') {
    cVar3 = pcVar2[2];
    if (((cVar3 != 'P') && (cVar3 != 'U')) && (cVar3 != 'Z')) {
      cVar3 = *(char *)(param_1 + 0x24);
      goto LAB_0c684d8c;
    }
  }
  else {
    cVar3 = '\0';
  }
  *(char *)(param_1 + 0x24) = cVar3;
LAB_0c684d8c:
  FUN_0ca4ef40(6,0,0x2cc6077c,0x2cc606bc,0x2cdcdbdc,uVar4,cVar3);
  return;
}


