// FUN_0c739694 @ 0xc739694  (thumb)

void FUN_0c739694(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 != 0) {
    iVar5 = *(int *)(*piRam2013bdb4 + 8);
    if (iVar5 != 0) {
      puVar2 = (undefined1 *)ctrl_data_init(1);
      *puVar2 = 0;
      uVar3 = FUN_0c72db64(puVar2,0,0x887a02d);
      FUN_0c72dba8(iVar1,uVar3);
      do {
        while (((iVar4 = *(int *)(iVar5 + 0x14), iVar4 != 0 && (*(char *)(iVar4 + 1) < '\0')) &&
               ((int)((uint)*(byte *)(iVar5 + 0x4e) << 0x1d) < 0))) {
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          FUN_0c7392bc(iVar5 + 0x38,iVar4 + 0x1e,&uStack_20);
          iVar5 = *(int *)(iVar5 + -8);
          if (iVar5 == 0) goto LAB_0c739704;
        }
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
LAB_0c739704:
      puVar2 = (undefined1 *)ctrl_data_init(1);
      *puVar2 = 1;
      uVar3 = FUN_0c72db64(puVar2,iVar5,0x887a02d);
      FUN_0c72dba8(iVar1,uVar3);
    }
  }
  return;
}


