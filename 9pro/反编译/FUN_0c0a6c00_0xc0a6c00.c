//  @ 0xc0a6c00  (thumb)

undefined4 FUN_0c0a6c00(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0) || (param_1 == (int *)0x0)) {
LAB_0c0a6c9a:
    uVar1 = 0xffffaf00;
  }
  else {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = param_2;
    iVar2 = *(byte *)(param_2 + 4) - 3;
    switch(*(byte *)(param_2 + 4)) {
    case 3:
      iVar2 = func_0x0c07110c(1,0x58,param_3,iVar2,param_4);
      param_1[1] = iVar2;
      if (iVar2 != 0) {
        uVar1 = 0x58;
code_r0x0c0a6c3e:
        func_0x0c4349c0(iVar2,0,uVar1);
code_r0x0c0a6c44:
        if (param_3 == 0) {
          return 0;
        }
        iVar2 = func_0x0c07110c(2,*(undefined1 *)(param_2 + 6));
        param_1[2] = iVar2;
        if (iVar2 != 0) {
          return 0;
        }
        FUN_0c0a6b70(param_1);
      }
      break;
    case 4:
      iVar2 = func_0x0c07110c(1,0x5c,param_3,iVar2,param_4);
      param_1[1] = iVar2;
      if (iVar2 != 0) {
        uVar1 = 0x5c;
        goto code_r0x0c0a6c3e;
      }
      break;
    case 5:
    case 6:
      iVar2 = func_0x0c07110c(1,0x6c,param_3,iVar2,param_4);
      param_1[1] = iVar2;
      if (iVar2 != 0) {
        FUN_0c0a6b54();
        goto code_r0x0c0a6c44;
      }
      break;
    case 7:
    case 8:
      iVar2 = func_0x0c07110c(1,0xd8,param_3,iVar2,param_4);
      param_1[1] = iVar2;
      if (iVar2 != 0) {
        func_0x0c0aee88();
        goto code_r0x0c0a6c44;
      }
      break;
    default:
      goto LAB_0c0a6c9a;
    }
    uVar1 = 0xffffae80;
  }
  return uVar1;
}


