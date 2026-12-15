// FUN_0c7241f4 @ 0xc7241f4  (thumb)

void FUN_0c7241f4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = iRam2010bf18;
  if (*(int *)(iRam2010bf18 + 0xb0) != 0) {
    func_0x0c596ec8();
    iVar3 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0xb0) = 0;
  }
  uVar2 = func_0x0c596ed8(&UNK_0c725121,2000,0);
  iVar1 = iRam2010bf18;
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  (*(code *)0x1c065045)(*(undefined4 *)(iVar1 + 0xb0),1);
  return;
}


