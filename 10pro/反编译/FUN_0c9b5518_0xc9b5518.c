// FUN_0c9b5518 @ 0xc9b5518  (thumb)

void FUN_0c9b5518(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)param_1[4];
  uVar2 = func_0x0ca013c8();
  cVar1 = func_0x0ca00e08(uVar2,0,0x27);
  if (cVar1 != '\x01') {
    iVar3 = *(int *)*puVar7;
    iVar5 = *(int *)(*param_1 + 0x1c) + 0x27;
    iVar6 = iVar5;
    if (iVar5 < iVar3) {
      iVar6 = 0;
    }
    uVar4 = (undefined1)iVar6;
    if (iVar3 <= iVar5) {
      uVar4 = 1;
    }
    *(undefined1 *)(puVar7 + 1) = uVar4;
    return;
  }
  iVar3 = *(int *)*puVar7;
  iVar5 = *(int *)(*param_1 + 0x24) + -0x27;
  iVar6 = iVar5;
  if (iVar3 < iVar5) {
    iVar6 = 0;
  }
  uVar4 = (undefined1)iVar6;
  if (iVar5 <= iVar3) {
    uVar4 = 1;
  }
  *(undefined1 *)(puVar7 + 1) = uVar4;
  return;
}


