// FUN_0c695828 @ 0xc695828  (thumb)

void FUN_0c695828(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c5f57cc();
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x40) + -1, *(int *)(param_1 + 0x40) = iVar1, iVar1 != 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (iRam201088e0 != 0) {
    FUN_0c8ee588();
    iRam201088e0 = 0;
    FUN_0ca4ef40(6,0,0x2cc64034,0x2cc63b64,0x2cdceae0);
  }
  return;
}


