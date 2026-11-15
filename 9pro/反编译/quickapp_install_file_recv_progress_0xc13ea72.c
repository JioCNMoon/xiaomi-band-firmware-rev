// quickapp_install_file_recv_progress @ 0xc13ea72  (thumb)

undefined4 quickapp_install_file_recv_progress(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0x10000000;
  if (param_2 == 0) {
LAB_0c13ea9c:
    uVar2 = 0;
    *param_1 = uStack_120;
  }
  else {
    do {
      iVar1 = func_0x0c069f94(auStack_110,0x100,param_2);
      if (iVar1 == 0) goto LAB_0c13ea9c;
      puVar3 = (undefined1 *)func_0x0c0667a4(auStack_110,0xd);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      puVar3 = (undefined1 *)func_0x0c0667a4(auStack_110,10);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      iVar1 = FUN_0c13c7b0(&uStack_120,auStack_110);
    } while (iVar1 == 0);
    uVar2 = 0xe;
  }
  return uVar2;
}


