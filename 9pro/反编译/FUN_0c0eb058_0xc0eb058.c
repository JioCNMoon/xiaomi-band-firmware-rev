//  @ 0xc0eb058  (thumb)

void FUN_0c0eb058(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_f0;
  undefined1 auStack_ec [16];
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d2;
  undefined4 uStack_d0;
  
  func_0x0c4349c0(&uStack_d8,0,200);
  uStack_d4 = (undefined1)param_1;
  uStack_d8 = 0x120010;
  switch(param_1) {
  case 1:
    uStack_d0 = *param_2;
    uStack_d2 = 3;
    break;
  case 2:
    uStack_d2 = 4;
    goto code_r0x0c0eb0ae;
  case 4:
    uStack_d2 = 5;
    uStack_d0 = *param_2;
    break;
  case 5:
    uStack_d2 = 6;
code_r0x0c0eb0ae:
    uStack_d0 = CONCAT31(uStack_d0._1_3_,*(undefined1 *)param_2);
  }
  iVar1 = func_0x0c513950(&uStack_f0,0x2c644dbd,&uStack_d8);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c64284b,0x2c7439c5,0x2c64614f);
  }
  else {
    iVar1 = func_0x0c071170(uStack_f0);
    if (iVar1 != 0) {
      func_0x0c5131a8(auStack_ec,iVar1,uStack_f0);
      iVar2 = func_0x0c5138d0(auStack_ec,0x2c644dbd,&uStack_d8);
      if (iVar2 == 0) {
        func_0x0c070790(iVar1);
        if (iStack_dc == 0) {
          iStack_dc = 0x2c642844;
        }
        func_0x0c06b0e8(3,0x2c64286d,0x2c7439c5,0x2c64614f,iStack_dc);
      }
      else {
        func_0x0c454e8c(iVar1,uStack_f0);
        func_0x0c070790(iVar1);
      }
    }
  }
  return;
}


