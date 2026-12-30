// FUN_0c307c6c @ 0xc307c6c  (thumb)

uint FUN_0c307c6c(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2;
  do {
    if ((uVar3 == 0) || ((int)(uint)*(ushort *)(param_1 + 0xc6) <= (int)(uVar3 - param_2))) {
      return 0xffffffff;
    }
    uVar2 = uVar3 / *(uint *)(param_1 + 0xc);
    iVar1 = FUN_0c30254a(param_1,uVar2,uVar3 - *(uint *)(param_1 + 0xc) * uVar2);
    if (iVar1 != 0) {
      if (*(short *)(param_1 + 0xc6) == 1) {
        return uVar3;
      }
      FUN_0c307c18(param_1,uVar3,0,param_3);
      if (((*(int *)(param_3 + 8) == param_5) && (*(int *)(param_3 + 4) == param_4)) &&
         (*(int *)(param_3 + 0x18) == 0)) {
        return uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


