// FUN_0c04a600 @ 0xc04a600  (thumb)

uint FUN_0c04a600(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (iVar3 != 0) goto LAB_0c04a61c;
  uVar1 = 0x1a9;
  while( true ) {
    FUN_0c064b8a(0x2c5db4f9,uVar1,0);
LAB_0c04a61c:
    piVar4 = *(int **)(iVar3 + 0x28);
    if (piVar4 != (int *)0x0) break;
    uVar1 = 0x1ab;
  }
  ftp_entry_path(iVar3 + 0x14);
  uVar2 = 0;
  do {
    cVar5 = uVar2 <= param_3;
    if (param_3 == uVar2) {
      uVar2 = (**(code **)(*piVar4 + 8))(piVar4);
LAB_0c04a654:
      FUN_0c069e8c(iVar3 + 0x14);
      uVar2 = uVar2 & (int)uVar2 >> 0x20;
      if (cVar5 == '\0') {
        uVar2 = param_3;
      }
      return uVar2;
    }
    cVar5 = 0x55 < *(byte *)(param_2 + uVar2);
    if (*(byte *)(param_2 + uVar2) == 0x56) {
      FUN_0c04a5b8(iVar3);
      uVar2 = 0;
      goto LAB_0c04a654;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}


