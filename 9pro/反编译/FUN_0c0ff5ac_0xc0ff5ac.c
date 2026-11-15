//  @ 0xc0ff5ac  (thumb)

void FUN_0c0ff5ac(undefined4 param_1,int param_2)

{
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 uVar1;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar1 = *unaff_r4;
    *(int *)(unaff_r7 + 4) = param_2;
    param_2 = func_0x0c476880(uVar1);
    func_0x0c476834(uVar1,*(undefined4 *)(unaff_r7 + 4));
    FUN_0c0ff568();
    in_ZR = param_2 == -1;
  }
  return;
}


