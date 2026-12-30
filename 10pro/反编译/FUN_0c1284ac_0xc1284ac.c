// FUN_0c1284ac @ 0xc1284ac  (thumb)

undefined4 FUN_0c1284ac(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_18 [3];
  
  iVar1 = FUN_0c128178(param_2,param_4,
                       *(undefined4 *)
                        (*(int *)(param_2 + 100) + *(int *)(param_3 + 0x18) * 0x28 + 0x10));
  if (-1 < iVar1) {
    auStack_18[0] = *(undefined4 *)(param_2 + 0x6c);
    iVar1 = FUN_0c12c068(auStack_18,0x200c8940,uRam200c8930,8,&UNK_0c1e8225);
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return 0;
}


