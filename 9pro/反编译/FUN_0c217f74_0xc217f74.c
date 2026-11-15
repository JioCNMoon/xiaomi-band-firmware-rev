//  @ 0xc217f74  (thumb)

void FUN_0c217f74(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *unaff_r5;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *unaff_r5;
  uVar4 = *(undefined4 *)(iVar5 + 0x14);
  iVar3 = func_0x0c1c073c(uVar4);
  if ((iVar3 != 0) && (*(char *)(iVar5 + 0x2c) == '\0')) {
    func_0x0c1bbaba(uVar4,2);
    func_0x0c1c2840(iVar3,*(undefined4 *)(*unaff_r5 + 8));
    func_0x0c1bbaba(iVar3,0x40000);
    func_0x0c1c0ed0(iVar3,*(undefined4 *)(*unaff_r5 + 0x24));
    sVar1 = FUN_0c217eb4(iVar3);
    sVar2 = FUN_0c217edc(iVar3);
    func_0x0c1baf42(iVar3,(int)sVar1,(int)sVar2);
  }
  return;
}


