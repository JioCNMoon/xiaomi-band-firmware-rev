// alipay_inner_url_get_param_value @ 0xc9ee9b9  (thumb)

int alipay_inner_url_get_param_value(int param_1,int param_2,int *param_3)

{
  sbyte sVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0x601) {
    if (param_3 == (int *)0x0) {
      return -0x16;
    }
    func_0x0cbbb510(param_3,0,0x70);
    *param_3 = 1 << *(sbyte *)(param_1 + 0x21);
    param_3[1] = 1 << (uint)*(byte *)(param_1 + 0x22);
    iVar4 = func_0x0c9e5418();
    param_3[2] = iVar4;
  }
  else if (param_2 < 0x602) {
    if (param_2 == 0x501) {
      if (param_3 == (int *)0x0) {
        return -0x16;
      }
      iVar4 = func_0x0c9e53dc(0);
      *param_3 = iVar4;
    }
    else {
      if (param_2 != 0x50e) {
        return -0x19;
      }
      if (param_3 == (int *)0x0) {
        return -0x16;
      }
      iVar4 = func_0x0c9e5418();
      uVar2 = uRam0c9eea88;
      *param_3 = iVar4 << ((uint)*(byte *)(param_1 + 0x22) - (uint)*(byte *)(param_1 + 0x21) & 0xff)
      ;
      sVar1 = *(sbyte *)(param_1 + 0x21);
      *(undefined8 *)(param_3 + 2) = uVar2;
      param_3[1] = 1 << sVar1;
      *(undefined1 *)(param_3 + 4) = 0;
    }
  }
  else {
    if (param_2 != 0x603) {
      if (param_2 == 0x60a) {
        uVar3 = func_0x0c9e542c();
        *(undefined1 *)param_3 = uVar3;
        return 0;
      }
      return -0x19;
    }
    iVar4 = func_0x0c9e5418();
    if (iVar4 != 0) {
      iVar6 = 0;
      do {
        iVar5 = func_0x0c9e543c(iVar6);
        iVar6 = iVar6 + 1;
        if (iVar5 < 0) {
          return iVar5;
        }
      } while (iVar4 != iVar6);
    }
  }
  return 0;
}


