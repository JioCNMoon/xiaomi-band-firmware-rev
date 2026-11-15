// INVALID_IRQn @ 0xc611fa8  (FUN_0c3a2658)

void INVALID_IRQn(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar1 = param_1;
  if (iVar4 != 0) goto LAB_0c611fba;
  do {
    iVar1 = func_0x0c61230c(param_1,2);
LAB_0c611fba:
    puVar2 = *(undefined8 **)(iVar1 + 0xc);
    iVar3 = *(int *)(iVar1 + 0x20);
    *puVar2 = puVar2[-2];
    puVar5 = (undefined8 *)(iVar4 + iVar3);
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar2 + -1);
    iVar4 = *(int *)(iVar1 + 0xc);
    *(undefined8 *)(iVar4 + -0x10) = *puVar5;
    *(undefined1 *)(iVar4 + -8) = *(undefined1 *)(puVar5 + 1);
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar4 = iVar3 + 0x10;
    *(int *)(iVar1 + 0xc) = iVar4;
    func_0x0c613014(iVar1,iVar3 + -0x10,1);
  } while( true );
}


