//  @ 0xc3245a8  (thumb)

void FUN_0c3245a8(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0x108);
  *(uint *)(param_1 + 0x108) = uVar3 & 0xffffffef;
  if ((param_2 == 0) && ((*(int *)(param_1 + 0x110) != 0 || ((uVar3 & 0xff002105) != 0)))) {
    func_0x0c338af4(uRam200d4ea0);
    if ((-1 < (int)(*(uint *)(param_1 + 0x108) << 0x1d)) && (iRam200d5154 != param_1)) {
      for (iVar4 = *(int *)(param_1 + -8);
          (iVar4 != 0 && ((5 - (*(uint *)(param_1 + 0x108) & 1) & *(uint *)(iVar4 + 0x108)) != 0));
          iVar4 = *(int *)(iVar4 + -8)) {
      }
      if (iVar4 != *(int *)(param_1 + -8)) {
        func_0x0c46a6f2(0x200d5150,param_1);
        func_0x0c30e8a8(0x200d5150,iVar4,param_1);
      }
    }
    func_0x0c338b00(uRam200d4ea0);
  }
  else {
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c46a6f2(0x200d5150,param_1);
    func_0x0c338b00(uRam200d4ea0);
    maxHeight(param_1,0);
    FUN_0c31f4a4(param_1);
    while (pcVar1 = (char *)func_0x0c30e8ce(param_1 + 0x110), pcVar1 != (char *)0x0) {
      if (*pcVar1 == '\0') {
        FUN_0c323da8(*(undefined4 *)(*(int *)(pcVar1 + 8) + 4));
        if (*(code **)(pcVar1 + 4) != (code *)0x0) {
          if ((*(uint *)(param_1 + 0x108) & 1) == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = 3;
          }
          (**(code **)(pcVar1 + 4))(uVar2,param_1);
        }
      }
      else if (*(code **)(pcVar1 + 4) != (code *)0x0) {
        (**(code **)(pcVar1 + 4))(0x100,0);
      }
      func_0x0c070790(*(undefined4 *)(pcVar1 + 8));
      func_0x0c070790(pcVar1 + -8);
    }
    func_0x0c070790(param_1 + -8);
  }
  return;
}


