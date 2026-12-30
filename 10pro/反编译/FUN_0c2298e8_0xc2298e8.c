// FUN_0c2298e8 @ 0xc2298e8  (thumb)

int FUN_0c2298e8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a8 [20];
  int iStack_94;
  undefined1 auStack_80 [116];
  
  FUN_0c12a8bc(auStack_80,0x70,0x2cb40090,*param_1,param_2);
  iVar1 = FUN_0c110a98(auStack_80,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0c1101a4(iVar1,0xa80,auStack_a8);
    FUN_0c0f9e48(iVar1);
    if (-1 < iVar2) {
      return -(uint)(iStack_94 == 0);
    }
  }
  return -1;
}


