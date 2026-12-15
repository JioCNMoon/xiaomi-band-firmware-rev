// FUN_0c57c390 @ 0xc57c390  (thumb)

int FUN_0c57c390(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*param_2 != '\x04') {
    return param_1;
  }
  uVar4 = (uint)(byte)param_2[8];
  uVar5 = *(undefined4 *)(param_2 + 4);
  cVar1 = *(char *)(param_1 + 0xe);
  iVar3 = param_1;
  if (uVar4 - 1 < 100) {
    iVar3 = FUN_0c570828(param_1,param_2,uVar5,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca4ef40(3,0,0x2cc32b00,0x2cc34040,uVar5);
    }
    else {
      FUN_0c57becc(param_1,uVar5,uVar4,cVar1 == '\x02');
      FUN_0c57c0b8(param_1,uVar5,uVar4,cVar1 == '\x02');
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
  return iVar3;
}


