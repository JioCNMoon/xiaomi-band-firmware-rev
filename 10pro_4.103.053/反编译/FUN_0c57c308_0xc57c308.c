// FUN_0c57c308 @ 0xc57c308  (thumb)

int FUN_0c57c308(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if ((short)param_2[2] != 3) {
    return param_1;
  }
  iVar3 = *param_2;
  iVar2 = param_1;
  if ((iVar3 != 0) && (uVar4 = (uint)*(byte *)(param_2 + 1), uVar4 - 1 < 100)) {
    iVar2 = FUN_0c570828(param_1,param_2,iVar3,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca4ef40(3,0,0x2cc32b00,0x2cc34040,iVar3);
    }
    else {
      FUN_0c57becc(param_1,iVar3,uVar4,1);
      FUN_0c57c0b8(param_1,iVar3,uVar4,1);
      iVar2 = FUN_0c57b8c4(param_1,0);
      if ((iVar2 != 0) && (iVar2 = *(int *)(param_1 + 0x10), -1 < iVar2)) {
        iVar2 = FUN_0ca2a76c(iVar2,param_1 + 0xa8,uRam2ce06870,0x2ce0686c,unaff_r7,in_lr);
        if (-1 < iVar2) {
          return iVar2;
        }
        piVar1 = (int *)FUN_0ca40254();
        return -*piVar1;
      }
    }
  }
  return iVar2;
}


