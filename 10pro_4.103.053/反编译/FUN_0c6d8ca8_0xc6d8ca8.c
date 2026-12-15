// FUN_0c6d8ca8 @ 0xc6d8ca8  (thumb)

int FUN_0c6d8ca8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  undefined4 unaff_r5;
  
  iVar1 = FUN_0c6d9514();
  if ((iVar1 == 0) && (*(char *)(param_1 + 0x3e2c) != '\0')) {
    pcVar3 = (char *)(param_1 + 0x3e2c);
    FUN_0c6dbfa0(pcVar3);
    if ((pcVar3 == (char *)0x0) ||
       ((*pcVar3 == '\0' || (iVar1 = ps_record_2(1,0x50,0,*pcVar3,unaff_r4,unaff_r5), iVar1 == 0))))
    {
      iVar2 = -1;
    }
    else {
      FUN_0ca4ecfc(iVar1,pcVar3,0x40);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined1 *)(iVar1 + 0x4c) = 0;
      iVar2 = FUN_0c6e325c(&UNK_0c6d9c29,&UNK_0c6d9be9,iVar1);
      if (iVar2 != 0) {
        FUN_0ca57f88(iVar1);
        return iVar2;
      }
    }
    return iVar2;
  }
  return iVar1;
}


