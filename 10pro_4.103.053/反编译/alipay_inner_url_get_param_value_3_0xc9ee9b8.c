// alipay_inner_url_get_param_value_3 @ 0xc9ee9b8  (thumb)

int alipay_inner_url_get_param_value_3(int param_1,int param_2,int *param_3)

{
  sbyte sVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0x601) {
    if (param_3 == (int *)0x0) {
      return -0x16;
    }
    func_0x0cbbb510(param_3,0,0x70);
    *param_3 = 1 << *(sbyte *)(param_1 + 0x21);
    param_3[1] = 1 << (uint)*(byte *)(param_1 + 0x22);
    iVar3 = FUN_0c9e5418();
    param_3[2] = iVar3;
  }
  else if (param_2 < 0x602) {
    if (param_2 == 0x501) {
      if (param_3 == (int *)0x0) {
        return -0x16;
      }
      iVar3 = FUN_0c9e53dc(0);
      *param_3 = iVar3;
    }
    else {
      if (param_2 != 0x50e) {
        return -0x19;
      }
      if (param_3 == (int *)0x0) {
        return -0x16;
      }
      iVar3 = FUN_0c9e5418();
      *param_3 = iVar3 << ((uint)*(byte *)(param_1 + 0x22) - (uint)*(byte *)(param_1 + 0x21) & 0xff)
      ;
      sVar1 = *(sbyte *)(param_1 + 0x21);
      param_3[2] = 0;
      param_3[3] = 0;
      param_3[1] = 1 << sVar1;
      *(undefined1 *)(param_3 + 4) = 0;
    }
  }
  else {
    if (param_2 != 0x603) {
      if (param_2 != 0x60a) {
        return -0x19;
      }
      uVar2 = FUN_0c9e542c();
      *(undefined1 *)param_3 = uVar2;
      return 0;
    }
    iVar3 = FUN_0c9e5418();
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        iVar4 = FUN_0c9e543c(iVar5);
        iVar5 = iVar5 + 1;
        if (iVar4 < 0) {
          return iVar4;
        }
      } while (iVar3 != iVar5);
    }
  }
  return 0;
}


