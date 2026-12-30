// FUN_0c7588cc @ 0xc7588cc  (thumb)

void FUN_0c7588cc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  iVar4 = *(int *)(param_3 + 0xc);
  if ((param_1 != 0) && (iVar1 = FUN_0c75b6ac(param_3), iVar1 != 0)) {
    uVar3 = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x24) = 0;
    puVar2 = (undefined4 *)FUN_0c72add4(0x10);
    *puVar2 = 5;
    puVar2[3] = iVar1;
    puVar2[1] = uRam2013c13c & 0xff;
    puVar2[2] = iVar4;
    FUN_0c72adf0(0x2013c2cc,puVar2);
    uRam2013c13c = uRam2013c13c + 1;
    uStack_2c = *(undefined2 *)(iVar1 + 0xe);
    puStack_30 = &UNK_0c8182c9;
    uStack_2a = (undefined1)puVar2[1];
    uStack_29 = 0;
    FUN_0c763f48(&puStack_30,uVar3,param_2);
    status_init(param_3);
    return;
  }
  if (pcRam2013c24c != (code *)0x0) {
    (*pcRam2013c24c)(param_3,iVar4,1);
  }
  FUN_0c763ecc(*(undefined4 *)(iVar4 + 0x24));
  status_init(iVar4);
  status_init(param_3);
  return;
}


