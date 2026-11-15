// gap_smp_request_callback @ 0xc051afc  (thumb)

bool gap_smp_request_callback(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  iVar5 = iRam200b41a8;
  if (iRam200b41a8 != 0) goto LAB_0c051b12;
  uVar3 = 0x55f;
  while( true ) {
    while( true ) {
      uVar6 = func_0x0c064b8a(0x2c5dc1a1,uVar3);
LAB_0c051b12:
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      puVar1 = (undefined1 *)uVar6;
      if (puVar1 != (undefined1 *)0x0) break;
      uVar3 = 0x1aa;
      iVar5 = 0;
    }
    if (iVar4 != 0) break;
    uVar3 = 0x1ab;
    iVar5 = 0;
  }
  *puVar1 = 0x10;
  *(int *)(*(int *)(iVar5 + 0x24) + 0x20) = iVar4 + 1;
  *(undefined1 **)(*(int *)(iVar5 + 0x24) + 0x24) = puVar1;
  *(undefined1 **)(*(int *)(iVar5 + 0x24) + 0x28) = puVar1;
  iVar2 = FUN_0c044378(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x14),*(int *)(iVar5 + 0x24) + 0x2c)
  ;
  iVar5 = iVar4;
  if ((iVar2 != 0) && (iVar5 = param_2, iVar2 != iVar4 + 1)) {
    iVar5 = 0;
  }
  return iVar5 == param_2;
}


