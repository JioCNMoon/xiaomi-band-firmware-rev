// bfHfLgIgJ @ 0xc13ab94  (thumb)

int bfHfLgIgJ(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_a0;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iVar2 = param_1 + 0x70;
  iVar1 = FUN_0c130c48(iVar2,0x2cb2ad0c,8);
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x78;
  }
  FUN_0c12a8bc(auStack_9c,0x80,0x2cb2ad18,iVar2,0x2cb2ad40);
  iVar2 = param_1 + 0x30;
  uStack_1c = 0;
  iVar1 = FUN_0c11083c(iVar2,auStack_9c,0x441);
  if (iVar1 < 0) {
    if (iVar1 == -2) {
      iVar1 = -0xe;
    }
    return iVar1;
  }
  if ((param_2 == 0) &&
     (iStack_a0 = param_2, iStack_a0 = FUN_0c10ff88(iVar2,0x30a,&iStack_a0), iStack_a0 < 0)) {
    FUN_0c10ec54(iVar2);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (iStack_a0 != 0) {
      return iStack_a0;
    }
  }
  iVar1 = FUN_0c10ff88(iVar2,0x1801,1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c10ff88(iVar2,0x1802,4);
  return iVar1;
}


