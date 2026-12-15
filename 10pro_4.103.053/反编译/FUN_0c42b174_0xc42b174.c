// FUN_0c42b174 @ 0xc42b174  (thumb)

void FUN_0c42b174(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c4abc94(param_2);
  *(char *)(param_1 + 0xd1) = (char)iVar1;
  if (iVar1 == 0) {
    uVar3 = 9;
    uVar2 = *(undefined4 *)(param_1 + 0xac);
  }
  else {
    uVar3 = 1;
    uVar2 = *(undefined4 *)(param_1 + 0xac);
  }
  (*(code *)0x1c02afdd)(uVar2,uVar3,0,0);
  return;
}


