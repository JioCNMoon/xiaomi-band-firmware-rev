// FUN_0c13a87c @ 0xc13a87c  (thumb)

int FUN_0c13a87c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_a8;
  undefined1 auStack_a4 [128];
  undefined1 uStack_24;
  
  iVar2 = param_2 + 0x70;
  iVar3 = *(int *)(param_2 + 0xdc);
  iVar1 = FUN_0c130c48(iVar2,0x2cb2ad0c,8);
  if (iVar1 == 0) {
    iVar2 = param_2 + 0x78;
  }
  if (iVar3 < 0) {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad18,iVar2,0x2cb7f524);
  }
  else {
    FUN_0c12a8bc(auStack_a4,0x80,0x2cb2ad2c,iVar2,0x2cb7f524,iVar3);
  }
  iVar2 = param_1 + 0x30;
  uStack_24 = 0;
  iVar1 = FUN_0c11083c(iVar2,auStack_a4,0x441);
  if (-1 < iVar1) {
    if ((param_3 == 0) &&
       (iStack_a8 = param_3, iStack_a8 = FUN_0c10ff88(iVar2,0x30a,&iStack_a8), iStack_a8 < 0)) {
      FUN_0c10ec54(iVar2);
      *(undefined4 *)(param_1 + 0x40) = 0;
      if (iStack_a8 != 0) {
        return iStack_a8;
      }
    }
    iVar1 = FUN_0c10ff88(iVar2,0x1801,0);
    return iVar1;
  }
  if (iVar1 == -2) {
    iVar1 = -0xe;
  }
  return iVar1;
}


