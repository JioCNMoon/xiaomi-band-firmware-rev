// FUN_0c278ee4 @ 0xc278ee4  (thumb)

undefined4 FUN_0c278ee4(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [260];
  
  FUN_0c240c3c(auStack_128,0x10000000);
  if (param_2 != 0) {
    while (iVar1 = FUN_0c12b410(auStack_118,0x100,param_2), iVar1 != 0) {
      while( true ) {
        puVar2 = (undefined1 *)FUN_0c130bb0(auStack_118,0xd);
        if (puVar2 != (undefined1 *)0x0) {
          *puVar2 = 0;
        }
        puVar2 = (undefined1 *)FUN_0c130bb0(auStack_118,10);
        if (puVar2 != (undefined1 *)0x0) break;
        iVar1 = FUN_0c240d78(auStack_128,auStack_118);
        if (iVar1 != 0) {
          return 0xe;
        }
        iVar1 = FUN_0c12b410(auStack_118,0x100,param_2);
        if (iVar1 == 0) goto LAB_0c278f5e;
      }
      *puVar2 = 0;
      iVar1 = FUN_0c240d78(auStack_128,auStack_118);
      if (iVar1 != 0) {
        return 0xe;
      }
    }
  }
LAB_0c278f5e:
  uVar3 = FUN_0c240e68(auStack_128);
  *param_1 = uVar3;
  return 0;
}


