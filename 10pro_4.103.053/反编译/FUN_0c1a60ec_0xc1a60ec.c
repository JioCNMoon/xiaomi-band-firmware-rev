// FUN_0c1a60ec @ 0xc1a60ec  (thumb)

void FUN_0c1a60ec(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar1 = param_1;
  if (iVar4 != 0) goto LAB_0c1a60fe;
  do {
    iVar1 = FUN_0c1a6450(param_1,2);
LAB_0c1a60fe:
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
    FUN_0c1a7178(iVar1,iVar3 + -0x10,1);
  } while( true );
}


