// FUN_0c57c1a8 @ 0xc57c1a8  (thumb)

int FUN_0c57c1a8(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar6 = (uint)*(byte *)(param_2 + 8);
  uVar5 = *param_2;
  cVar1 = *(char *)(param_1 + 0xe);
  iVar4 = param_1;
  if (uVar6 - 1 < 100) {
    iVar4 = FUN_0c570828(param_1,param_2,uVar5,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0ca4ef40(3,0,0x2cc32b00,0x2cc34040,uVar5);
      return iVar4;
    }
    bVar2 = cVar1 == '\x02';
    FUN_0c57becc(param_1,uVar5,uVar6,bVar2);
    FUN_0c57c0b8(param_1,uVar5,uVar6,bVar2);
    FUN_0c57bfc4(param_1,uVar5,uVar6,bVar2);
    iVar4 = FUN_0c57b8c4(param_1,1);
    if (((iVar4 != 0) && (iVar4 = *(int *)(param_1 + 0x10), -1 < iVar4)) &&
       ((cVar1 == '\x02' || (*(char *)(param_1 + 0xe) != '\0')))) {
      iVar4 = FUN_0ca2a76c(iVar4,param_1 + 0xa8,uRam2ce06870,0x2ce0686c,unaff_r7,in_lr);
      if (iVar4 < 0) {
        piVar3 = (int *)FUN_0ca40254();
        return -*piVar3;
      }
      return iVar4;
    }
  }
  return iVar4;
}


