// web_swimming @ 0xc345a2c  (FUN_0c3a2658)

int web_swimming(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    param_1 = func_0x0c124180(0x2cb6c210,0x42b,0,param_4,param_4);
LAB_0c345a9c:
    iVar3 = 1;
  }
  else {
    param_4 = 10000;
    uVar2 = *param_3;
    if (uVar2 < 0x2711) {
      iVar3 = 0;
    }
    else {
      param_4 = 20000;
      if (uVar2 < 0x4e21) goto LAB_0c345a9c;
      param_4 = 40000;
      if (uVar2 < 0x9c41) {
        iVar3 = 2;
      }
      else {
        param_4 = 50000;
        if (uVar2 < 0xc351) {
          iVar3 = 3;
        }
        else {
          param_4 = 100000;
          if (uVar2 < 0x186a1) {
            iVar3 = 4;
          }
          else {
            param_4 = 200000;
            if (200000 < uVar2) {
              uVar1 = 0x4e;
              goto LAB_0c345a66;
            }
            iVar3 = 5;
          }
        }
      }
    }
  }
  uVar1 = *(undefined1 *)(iVar3 * 8 + 0x2cd08f0c);
LAB_0c345a66:
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  iVar3 = func_0x0c345590(param_1,0x31);
  if (iVar3 == 0) {
    func_0x0c0ee7f0(8000);
    return 0;
  }
  return iVar3;
}


