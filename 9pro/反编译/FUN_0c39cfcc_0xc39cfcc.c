// FUN_0c39cfcc @ 0xc39cfcc  (thumb)

undefined4 FUN_0c39cfcc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  undefined4 *puStack_28;
  
  uVar2 = *(undefined4 *)(param_3 + 0x240);
  iVar1 = *(int *)(param_3 + 4);
  puStack_28 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)FUN_0c4916d8(0x18);
  *puStack_28 = 0x2c745fac;
  *(ulonglong *)(puStack_28 + 4) = CONCAT44(param_2,param_1);
  puStack_28[2] = uVar2;
  puStack_28[3] = param_4;
  FUN_0c3a09c8(iVar1 + 4,auStack_38);
  stay_normal(auStack_38);
  return 0;
}


