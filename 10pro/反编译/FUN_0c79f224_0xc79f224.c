// FUN_0c79f224 @ 0xc79f224  (thumb)

int FUN_0c79f224(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = ((int *)*param_1)[1];
  if (0 < iVar4) {
    iVar3 = 0;
    iVar2 = *(int *)*param_1;
    do {
      iVar1 = func_0x0c4c9518(param_2,iVar2);
      iVar3 = iVar3 + 1;
      if (((iVar1 == 0) && (*(ushort *)(iVar2 + 300) <= param_3)) &&
         (param_3 <= *(ushort *)(iVar2 + 0x12e))) {
        iVar4 = func_0x0c4c8638(param_3,&UNK_0c85f0fd,0);
        if (iVar4 == 0) {
          func_0x0c4c88b8(3,0x2cc878e4,0x66,0x2cda2984,0x2cc879ac);
          return 0;
        }
        *(int *)(iVar4 + 0x20) = iVar2;
        return iVar4;
      }
      iVar2 = iVar2 + 0x138;
    } while (iVar4 != iVar3);
  }
  return 0;
}


