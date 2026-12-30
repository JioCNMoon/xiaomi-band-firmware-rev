// FUN_0c5887c0 @ 0xc5887c0  (thumb)

void FUN_0c5887c0(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_0c5880f4();
  if (*pcVar1 == '\x01') {
    uVar3 = 10;
  }
  else {
    uVar3 = 0xffffffff;
  }
  *(char *)(param_1 + 0x1f) = (char)uVar3;
  if (pcVar1[1] == '\x01') {
    cVar2 = pcVar1[2];
    if (((cVar2 != 'P') && (cVar2 != 'U')) && (cVar2 != 'Z')) {
      cVar2 = *(char *)(param_1 + 0x20);
      goto LAB_0c5887e8;
    }
  }
  else {
    cVar2 = '\0';
  }
  *(char *)(param_1 + 0x20) = cVar2;
LAB_0c5887e8:
  FUN_0c130d20(6,0x2cbe0c20,0x2cbe0b18,0x2cd3ba38,uVar3,cVar2);
  return;
}


