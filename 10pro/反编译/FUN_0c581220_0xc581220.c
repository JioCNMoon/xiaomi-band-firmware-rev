// FUN_0c581220 @ 0xc581220  (thumb)

void FUN_0c581220(int param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  pcVar1 = (char *)FUN_0c57a6ac();
  iVar2 = FUN_0c31ae94(0x2cb87660,0);
  iVar5 = iVar2;
  if (iVar2 != 0) {
    iVar5 = 1;
  }
  FUN_0c130d20(6,0x2cbdf3d4,0x2cbde740,0x2cd3b1a8,iVar5);
  switch(uVar4) {
  case 0:
    cVar3 = *pcVar1;
    break;
  case 1:
    cVar3 = pcVar1[1];
    break;
  default:
    goto LAB_0c581262;
  case 3:
    if (iVar2 == 0) goto LAB_0c581262;
    goto LAB_0c58127c;
  case 4:
    cVar3 = pcVar1[0xa0];
  }
  if (cVar3 == '\x01') {
LAB_0c58127c:
    isArray(*(undefined4 *)(iRam2011d64c + 0xc),1);
    return;
  }
LAB_0c581262:
  isArray(*(undefined4 *)(iRam2011d64c + 0xc),0);
  return;
}


