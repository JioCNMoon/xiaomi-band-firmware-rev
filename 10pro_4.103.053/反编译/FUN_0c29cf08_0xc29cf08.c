// FUN_0c29cf08 @ 0xc29cf08  (thumb)

void FUN_0c29cf08(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 auStack_11c [132];
  
  if ((((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) && (param_2 != (int *)0x0)) &&
     (0 < (int)((undefined4 *)*param_2)[2])) {
    iVar1 = FUN_0c2b0b2c(auStack_11c,0x100,0x2cbe8ec0,*(undefined4 *)*param_2);
    iVar2 = FUN_0c2b1580((int)auStack_11c + iVar1,0x100 - iVar1,param_5,&stack0x00000004,
                         &stack0x00000004);
    *(undefined2 *)((int)auStack_11c + iVar1 + iVar2) = 10;
    FUN_0c29ccfc(param_1,0,auStack_11c,iVar1 + iVar2 + 1);
  }
  return;
}


