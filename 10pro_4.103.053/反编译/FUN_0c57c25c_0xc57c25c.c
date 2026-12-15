// FUN_0c57c25c @ 0xc57c25c  (thumb)

int FUN_0c57c25c(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar5 = (uint)*(byte *)(param_2 + 8);
  iVar3 = param_1;
  if (uVar5 != 0) {
    iVar4 = *param_2;
    if (((*(int *)(*(int *)(param_1 + 0x40) + 0xc) != iVar4) ||
        (*(byte *)(*(int *)(param_1 + 0x40) + 0x10) != uVar5)) &&
       (cVar1 = *(char *)(param_1 + 0xe), uVar5 - 1 < 100)) {
      iVar3 = FUN_0c570828(param_1,param_2,iVar4,0);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca4ef40(3,0,0x2cc32b00,0x2cc34040,iVar4);
      }
      else {
        FUN_0c57becc(param_1,iVar4,uVar5,cVar1 == '\x02');
        FUN_0c57c0b8(param_1,iVar4,uVar5,cVar1 == '\x02');
        iVar3 = FUN_0c57b8c4(param_1,0);
        if (((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x10), -1 < iVar3)) && (cVar1 == '\x02')) {
          iVar3 = FUN_0ca2a76c(iVar3,param_1 + 0xa8,uRam2ce06870,0x2ce0686c,unaff_r7,in_lr);
          if (-1 < iVar3) {
            return iVar3;
          }
          piVar2 = (int *)FUN_0ca40254();
          return -*piVar2;
        }
      }
    }
  }
  return iVar3;
}


