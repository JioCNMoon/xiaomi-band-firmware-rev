// FUN_0c05f4bc @ 0xc05f4bc  (thumb)

undefined1 FUN_0c05f4bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = ((*(int *)(param_1 + 0x30) - iRam20097bfc) * 100000) / (*(int *)(param_1 + 0x30) * 0x18);
  iVar2 = iVar6 / 10;
  iVar4 = iVar6 % 10;
  cVar1 = (char)iVar2;
  if (iVar6 < 0) {
    if (iVar4 + 4 < 0 == SCARRY4(iVar4,4)) {
      cVar3 = cVar1 + ' ';
      if (iVar2 == 0) goto LAB_0c05f4f0;
    }
    else {
      cVar3 = cVar1 + '\x1f';
    }
    cVar3 = cVar3 + ' ';
  }
  else {
    iVar5 = iVar4;
    if (4 < iVar4) {
      iVar5 = iVar2 + 0x21;
    }
    cVar3 = (char)iVar5;
    if (iVar4 < 5) {
      cVar3 = cVar1 + ' ';
    }
LAB_0c05f4f0:
    cVar3 = cVar3 + -0x20;
  }
  *(char *)(param_1 + 0x2d) = cVar3;
  FUN_0c06b0e8(6,0x2c5e1a2a,cVar3,iVar6,param_4);
  return *(undefined1 *)(param_1 + 0x2d);
}


