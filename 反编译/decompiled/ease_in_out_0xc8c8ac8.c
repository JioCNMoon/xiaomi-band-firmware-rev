/* ease_in_out @ 0xc8c8ac8 */

void ease_in_out(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = param_2[5];
  if (param_1 == 0) {
    func_0x0ca008f4();
    uVar1 = func_0x0ca00b6c();
  }
  else {
    uVar1 = func_0x0c8aad9c();
  }
  func_0x0ca0079c(iVar2,uVar1);
  pcVar3 = *(code **)(*param_2 + 0xd8);
  if (pcVar3 == pcRam0c8c8b14) {
    pcVar3 = *(code **)(*param_2 + 0xfc);
    if (pcVar3 == pcRam0c8c8b18) {
      return;
    }
    (*pcVar3)(param_2,0x83,0);
    return;
  }
  (*pcVar3)(param_2,0x83,0);
  return;
}

