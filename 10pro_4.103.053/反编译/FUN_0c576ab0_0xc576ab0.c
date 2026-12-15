// FUN_0c576ab0 @ 0xc576ab0  (thumb)

int FUN_0c576ab0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar4 = (uint)*(byte *)(param_2 + 5);
  uVar5 = *param_2;
  cVar1 = *(char *)(param_1 + 0xe);
  iVar3 = param_1;
  if (uVar4 - 1 < 100) {
    iVar3 = FUN_0c570828(param_1,param_2,uVar5,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca4ef40(4,0,0x2cc330e4,0x2cc32d6c,uVar5,uVar4);
      return iVar3;
    }
    FUN_0c5766b8(param_1,uVar5,uVar4,cVar1 == '\x02');
    iVar3 = FUN_0c576410(param_1);
    if (((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x10), -1 < iVar3)) &&
       ((cVar1 == '\x02' || (*(char *)(param_1 + 0xe) != '\0')))) {
      iVar3 = FUN_0ca2a76c(iVar3,param_1 + 0x78,uRam2ce06868,0x2ce06864,unaff_r7,in_lr);
      if (iVar3 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
      return iVar3;
    }
  }
  return iVar3;
}


